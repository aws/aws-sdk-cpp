// Scratch check (not part of the repo): same canned responses through C2J STS and schema-serde STS.
#include <aws/core/Aws.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/standard/StandardHttpRequest.h>
#include <aws/core/http/standard/StandardHttpResponse.h>
#include <aws/sts/STSClient.h>
#include <aws/sts/model/GetAccessKeyInfoRequest.h>
#include <iostream>

struct Canned { int code; Aws::String body; bool withHeader; };
static Canned g{200, "", true};

class CannedHttpClient : public Aws::Http::HttpClient {
 public:
  std::shared_ptr<Aws::Http::HttpResponse> MakeRequest(const std::shared_ptr<Aws::Http::HttpRequest>& request,
                                                       Aws::Utils::RateLimits::RateLimiterInterface*,
                                                       Aws::Utils::RateLimits::RateLimiterInterface*) const override {
    auto r = Aws::MakeShared<Aws::Http::Standard::StandardHttpResponse>("c", request);
    r->SetResponseCode(static_cast<Aws::Http::HttpResponseCode>(g.code));
    r->AddHeader("content-type", "text/xml");
    if (g.withHeader) r->AddHeader("x-amzn-requestid", "HEADER-REQ-ID");
    r->GetResponseBody() << g.body;
    return r;
  }
};
class CannedFactory : public Aws::Http::HttpClientFactory {
 public:
  std::shared_ptr<Aws::Http::HttpClient> CreateHttpClient(const Aws::Client::ClientConfiguration&) const override {
    return Aws::MakeShared<CannedHttpClient>("c");
  }
  std::shared_ptr<Aws::Http::HttpRequest> CreateHttpRequest(const Aws::String& uri, Aws::Http::HttpMethod m,
                                                            const Aws::IOStreamFactory& f) const override {
    return CreateHttpRequest(Aws::Http::URI(uri), m, f);
  }
  std::shared_ptr<Aws::Http::HttpRequest> CreateHttpRequest(const Aws::Http::URI& uri, Aws::Http::HttpMethod m,
                                                            const Aws::IOStreamFactory& f) const override {
    auto r = Aws::MakeShared<Aws::Http::Standard::StandardHttpRequest>("c", uri, m);
    r->SetResponseStreamFactory(f);
    return r;
  }
};

static const char* OK_BODY =
    "<GetAccessKeyInfoResponse xmlns=\"https://sts.amazonaws.com/doc/2011-06-15/\">"
    "<GetAccessKeyInfoResult><Account>a&amp;b&lt;c&gt;d&quot;e&apos;f</Account></GetAccessKeyInfoResult>"
    "<ResponseMetadata><RequestId>BODY-REQ-ID</RequestId></ResponseMetadata></GetAccessKeyInfoResponse>";

int main() {
  Aws::SDKOptions options;
  options.loggingOptions.logLevel = Aws::Utils::Logging::LogLevel::Off;
  options.httpOptions.httpClientFactory_create_fn = [] { return Aws::MakeShared<CannedFactory>("c"); };
  Aws::InitAPI(options);
  {
    Aws::STS::STSClientConfiguration cfg;
    cfg.region = "us-east-1";
    cfg.maxConnections = 1;
    cfg.retryStrategy = Aws::Client::InitRetryStrategy(Aws::String("default"));
    Aws::STS::STSClient client(Aws::Auth::AWSCredentials("AKIDEXAMPLE", "SECRET"), nullptr, cfg);
    auto call = [&](const char* name) {
      auto o = client.GetAccessKeyInfo(Aws::STS::Model::GetAccessKeyInfoRequest().WithAccessKeyId("AKIA1"));
      std::cout << name << ": success=" << o.IsSuccess();
      if (o.IsSuccess()) {
        std::cout << " account=[" << o.GetResult().GetAccount() << "]"
                  << " requestId=[" << o.GetResult().GetResponseMetadata().GetRequestId() << "]";
      } else {
        std::cout << " error=[" << o.GetError().GetExceptionName() << "] message=[" << o.GetError().GetMessage()
                  << "] requestId=[" << o.GetError().GetRequestId() << "]";
      }
      std::cout << "\n";
    };
    g = Canned{200, OK_BODY, true};   call("1 escaped + header     ");
    g = Canned{200, OK_BODY, false};  call("2 escaped, no header   ");
    g = Canned{200, "<GetAccessKeyInfoResponse><GetAccessKeyInfoResult><Account>abc", true}; call("3 truncated XML        ");
    g = Canned{200, "this is not xml", true}; call("4 not XML at all       ");
    g = Canned{403, "<ErrorResponse><Error><Type>Sender</Type><Code>AccessDenied</Code><Message>nope</Message></Error>"
              "<RequestId>BODY-ERR-REQ-ID</RequestId></ErrorResponse>", false};
    call("5 error, no header     ");
    // Presigned URL for the same request.
    auto url = client.ConvertRequestToPresignedUrl(Aws::STS::Model::GetAccessKeyInfoRequest().WithAccessKeyId("AKIA1"), "us-east-1");
    std::cout << "6 presigned URL        : " << url << "\n";
  }
  Aws::ShutdownAPI(options);
}
