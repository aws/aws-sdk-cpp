#include "harness.h"
#include <aws/sts/model/AssumeRoleResult.h>
#include <fstream>

Canned g{200, "", true, "", ""};
std::mutex g_mu;
static std::atomic<int> g_threadMode{0};

class CannedHttpClient : public Aws::Http::HttpClient {
 public:
  std::shared_ptr<Aws::Http::HttpResponse> MakeRequest(const std::shared_ptr<Aws::Http::HttpRequest>& request,
                                                       Aws::Utils::RateLimits::RateLimiterInterface*,
                                                       Aws::Utils::RateLimits::RateLimiterInterface*) const override {
    Canned snap;
    {
      std::lock_guard<std::mutex> lock(g_mu);
      if (!g_threadMode) {
        auto body = request->GetContentBody();
        Aws::String sent;
        if (body) { body->clear(); body->seekg(0); std::stringstream ss; ss << body->rdbuf(); sent = ss.str().c_str(); }
        g.lastBody = sent;
        g.lastContentType = request->HasHeader("content-type") ? request->GetHeaderValue("content-type") : "";
      }
      snap = g;
    }
    auto r = Aws::MakeShared<Aws::Http::Standard::StandardHttpResponse>("c", request);
    r->SetResponseCode(static_cast<Aws::Http::HttpResponseCode>(snap.code));
    r->AddHeader("content-type", "text/xml");
    if (snap.withHeader) r->AddHeader("x-amzn-requestid", "HEADER-REQ-ID");
    r->GetResponseBody() << snap.body;
    return r;
  }
};
class CannedFactory : public Aws::Http::HttpClientFactory {
 public:
  std::shared_ptr<Aws::Http::HttpClient> CreateHttpClient(const Aws::Client::ClientConfiguration&) const override { return Aws::MakeShared<CannedHttpClient>("c"); }
  std::shared_ptr<Aws::Http::HttpRequest> CreateHttpRequest(const Aws::String& uri, Aws::Http::HttpMethod m, const Aws::IOStreamFactory& f) const override { return CreateHttpRequest(Aws::Http::URI(uri), m, f); }
  std::shared_ptr<Aws::Http::HttpRequest> CreateHttpRequest(const Aws::Http::URI& uri, Aws::Http::HttpMethod m, const Aws::IOStreamFactory& f) const override {
    auto r = Aws::MakeShared<Aws::Http::Standard::StandardHttpRequest>("c", uri, m);
    r->SetResponseStreamFactory(f);
    return r;
  }
};

static void Call(Aws::STS::STSClient& c, std::ostream& os, const char* name, const Aws::STS::Model::AssumeRoleRequest& req) {
  auto o = c.AssumeRole(req);
  os << "### edge " << name << ": success=" << o.IsSuccess();
  if (o.IsSuccess()) {
    const auto& r = o.GetResult();
    os << " akid=[" << r.GetCredentials().GetAccessKeyId() << "] exp=[" << r.GetCredentials().GetExpiration().ToGmtString(Aws::Utils::DateFormat::ISO_8601)
       << " ms=" << r.GetCredentials().GetExpiration().Millis() << "] util=[" << r.GetSessionTokenUtilization() << "] src=[" << r.GetSourceIdentity()
       << "] arn=[" << r.GetAssumedRoleUser().GetArn() << "] reqid=[" << r.GetResponseMetadata().GetRequestId() << "]";
  } else {
    os << " name=[" << o.GetError().GetExceptionName() << "] msg=[" << o.GetError().GetMessage() << "] reqid=[" << o.GetError().GetRequestId() << "]";
  }
  os << "\n";
}
static Aws::String AR(const Aws::String& inner, bool meta = true) {
  return "<AssumeRoleResponse xmlns=\"https://sts.amazonaws.com/doc/2011-06-15/\"><AssumeRoleResult>" + inner + "</AssumeRoleResult>" +
         (meta ? "<ResponseMetadata><RequestId>BODY-REQ-ID</RequestId></ResponseMetadata>" : "") + "</AssumeRoleResponse>";
}
static Aws::String Creds(const Aws::String& exp) {
  return "<Credentials><AccessKeyId>AKID</AccessKeyId><SecretAccessKey>S</SecretAccessKey><SessionToken>T</SessionToken><Expiration>" + exp + "</Expiration></Credentials>";
}
static Aws::String StripPresignVolatile(Aws::String url) {
  for (const char* k : {"X-Amz-Date=", "X-Amz-Signature=", "X-Amz-Credential="}) {
    auto p = url.find(k);
    if (p != Aws::String::npos) { auto e = url.find('&', p); url.replace(p + strlen(k), (e == Aws::String::npos ? url.size() : e) - p - strlen(k), "*"); }
  }
  auto q = url.find('?');
  return q == Aws::String::npos ? url : url.substr(0, q + 1) + NormalizeBody(url.substr(q + 1));
}

void RunEdgeCases(Aws::STS::STSClient& c, std::ostream& os, const Aws::STS::Model::AssumeRoleRequest& full, const char* fullBody) {
  auto set = [](int code, const Aws::String& body, bool hdr) { std::lock_guard<std::mutex> l(g_mu); g = Canned{code, body, hdr, "", ""}; };
  set(200, fullBody, false);                                                     Call(c, os, "E01 no request-id header", full);
  set(200, AR(Creds("2026-11-30T12:34:56Z"), false), true);                      Call(c, os, "E02 header only, no ResponseMetadata", full);
  set(200, AR(Creds("2026-11-30T12:34:56Z"), false), false);                     Call(c, os, "E03 neither header nor ResponseMetadata", full);
  set(200, Aws::String(fullBody).substr(0, 120), true);                          Call(c, os, "E04 truncated XML", full);
  set(200, "not xml at all", true);                                              Call(c, os, "E05 not XML", full);
  set(200, "", true);                                                            Call(c, os, "E06 empty body", full);
  set(200, AR("\n  <Unknown>zzz</Unknown>\n  " + Creds("2026-11-30T12:34:56Z") + "\n  <AssumedRoleUser><Arn>arn:x</Arn><Extra>1</Extra></AssumedRoleUser>\n"), true);
                                                                                 Call(c, os, "E07 unknown elements + whitespace", full);
  set(200, AR(Creds("2026-11-30T12:34:56Z")), true);                             Call(c, os, "E08a timestamp no fraction", full);
  set(200, AR(Creds("2026-11-30T12:34:56.123456Z")), true);                      Call(c, os, "E08b timestamp microseconds", full);
  set(200, AR(Creds("2026-11-30T13:34:56+01:00")), true);                        Call(c, os, "E08c timestamp with offset", full);
  set(200, AR(Creds("not-a-date")), true);                                       Call(c, os, "E08d bad timestamp", full);
  set(200, AR(Creds("2026-11-30T12:34:56Z") + "<SessionTokenUtilization>2147483648</SessionTokenUtilization>"), true); Call(c, os, "E09a int overflow", full);
  set(200, AR(Creds("2026-11-30T12:34:56Z") + "<SessionTokenUtilization>-5</SessionTokenUtilization>"), true);         Call(c, os, "E09b negative int", full);
  set(200, AR(Creds("2026-11-30T12:34:56Z") + "<SessionTokenUtilization>abc</SessionTokenUtilization>"), true);        Call(c, os, "E09c non-numeric int", full);
  set(200, AR(Creds("2026-11-30T12:34:56Z") + "<SourceIdentity>üñí 中文 😀</SourceIdentity>"), true);     Call(c, os, "E10 unicode", full);
  set(200, AR(Creds("2026-11-30T12:34:56Z") + "<SourceIdentity><![CDATA[a<b>&c]]></SourceIdentity>"), true); Call(c, os, "E11 CDATA", full);
  set(200, AR("<Credentials></Credentials>"), true);                             Call(c, os, "E12 empty nested struct", full);
  set(500, "<ErrorResponse><Error><Code>InternalFailure</Code><Message>boom</Message></Error></ErrorResponse>", true); Call(c, os, "E13 500 unmodeled error", full);
  set(400, "garbage error body", true);                                          Call(c, os, "E14 400 non-XML error", full);
  // Request edge cases: empty lists, special characters.
  set(200, fullBody, true);
  { auto r = Aws::STS::Model::AssumeRoleRequest().WithRoleArn("a").WithRoleSessionName("b").WithPolicyArns({}).WithTags({}).WithTransitiveTagKeys({});
    c.AssumeRole(r); os << "### edge R1 empty lists request: " << NormalizeBody(g.lastBody) << "\n"; }
  { auto r = Aws::STS::Model::AssumeRoleRequest().WithRoleArn("arn:aws:iam::1:role/x y+z").WithRoleSessionName("~!*()'.-_ %25");
    c.AssumeRole(r); os << "### edge R2 special chars request: " << NormalizeBody(g.lastBody) << " content-type=" << g.lastContentType << "\n"; }
  // Presign.
  os << "### edge P1 presign AssumeRole: " << StripPresignVolatile(c.ConvertRequestToPresignedUrl(full, "us-east-1")) << "\n";
  os << "### edge P2 presign GetCallerIdentity: " << StripPresignVolatile(c.ConvertRequestToPresignedUrl(Aws::STS::Model::GetCallerIdentityRequest(), "us-east-1")) << "\n";
  // Async.
  set(200, fullBody, true);
  { auto f = c.AssumeRoleCallable(full); auto o = f.get(); os << "### edge A1 async callable: success=" << o.IsSuccess() << " akid=[" << (o.IsSuccess() ? o.GetResult().GetCredentials().GetAccessKeyId() : "") << "]\n"; }
  // Concurrency: 16 threads x 200 calls through the shared schema cache.
  g_threadMode = 1;
  std::atomic<int> ok{0}, bad{0};
  std::vector<std::thread> ts;
  for (int t = 0; t < 16; ++t) ts.emplace_back([&] { for (int i = 0; i < 200; ++i) { auto o = c.AssumeRole(full); (o.IsSuccess() && !o.GetResult().GetCredentials().GetAccessKeyId().empty() ? ok : bad)++; } });
  for (auto& t : ts) t.join();
  g_threadMode = 0;
  os << "### edge T1 16 threads x 200: ok=" << ok << " bad=" << bad << "\n";
}

int main(int argc, char** argv) {
  for (int round = 1; round <= 2; ++round) {   // InitAPI/ShutdownAPI twice: the schema cache must rebuild cleanly.
    Aws::SDKOptions options;
    options.loggingOptions.logLevel = Aws::Utils::Logging::LogLevel::Off;
    options.httpOptions.httpClientFactory_create_fn = [] { return Aws::MakeShared<CannedFactory>("c"); };
    Aws::InitAPI(options);
    {
      Aws::STS::STSClientConfiguration cfg;
      cfg.region = "us-east-1";
      cfg.retryStrategy = Aws::Client::InitRetryStrategy(0, "standard");
      Aws::STS::STSClient client(Aws::Auth::AWSCredentials("AKIDEXAMPLE", "SECRET"), nullptr, cfg);
      std::ofstream out(Aws::String(argv[1]) + "/round" + std::to_string(round) + ".txt");
      RunAll(client, out);
    }
    Aws::ShutdownAPI(options);
    std::cout << "round " << round << " done\n";
  }
}
