#pragma once

#include <aws/core/client/AWSError.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/endpoint/AWSEndpoint.h>
#include <aws/core/http/HttpRequest.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/Types.h>
#include <smithy/Smithy_EXPORTS.h>
#include <smithy/client/schema/Codec.h>
#include <smithy/client/schema/OperationRequestContext.h>

#include <memory>

namespace smithy {
namespace schema {

class Schema;
class SerializableStruct;
class ShapeDeserializer;

/**
 * A protocol turns an operation's input into a request and a response into its output. It knows nothing about the
 * transport: RequestT and ResponseT are whatever the transport sends and receives.
 */
template <typename RequestT, typename ResponseT>
class ClientProtocol {
 public:
  using RequestOutcome = Aws::Utils::Outcome<RequestT, Aws::Client::AWSError<Aws::Client::CoreErrors>>;

  virtual ~ClientProtocol() = default;

  virtual Aws::String GetProtocolId() const = 0;

  /** Builds the whole request once per call, without an endpoint. */
  virtual RequestOutcome SerializeRequest(const OperationRequestContext& operation, const SerializableStruct& input) const = 0;

  /** Returns a new request for one attempt: the built request, which is left unchanged, placed on the endpoint. */
  virtual RequestT SetServiceEndpoint(const RequestT& request, const Aws::Endpoint::AWSEndpoint& endpoint) const = 0;

  /** Reads the whole response into the output. */
  virtual DeserializerOutcome DeserializeResponse(const OperationRequestContext& operation, const ResponseT& response,
                                                  SerializableStruct& output) const = 0;
};

using HttpClientProtocolBase = ClientProtocol<std::shared_ptr<Aws::Http::HttpRequest>, std::shared_ptr<Aws::Http::HttpResponse>>;
extern template class SMITHY_API ClientProtocol<std::shared_ptr<Aws::Http::HttpRequest>, std::shared_ptr<Aws::Http::HttpResponse>>;

/** A protocol over HTTP. The body format comes from the concrete protocol. */
class SMITHY_API HttpClientProtocol : public HttpClientProtocolBase {
 public:
  using SerializerOutcome = Codec::SerializerOutcome;

  std::shared_ptr<Aws::Http::HttpRequest> SetServiceEndpoint(const std::shared_ptr<Aws::Http::HttpRequest>& request,
                                                             const Aws::Endpoint::AWSEndpoint& endpoint) const override;

  using HttpClientProtocolBase::DeserializeResponse;
  /** Reads the response of an operation without output: the body, if any, must still be well formed. */
  DeserializerOutcome DeserializeResponse(const OperationRequestContext& operation, const std::shared_ptr<Aws::Http::HttpResponse>& response) const;

  /** Content-Type of a body this protocol writes. */
  virtual Aws::String GetContentType() const = 0;
  /** Writes a structure in the protocol's body format. */
  virtual SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const = 0;
  /** Reads a body in the protocol's body format. */
  virtual Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const = 0;

  /**
   * Headers the service sends with every request, such as x-amz-api-version and, for a query-compatible service,
   * x-amzn-query-mode. The protocol's own headers and the operation's members replace one of the same name.
   */
  void SetServiceHeaders(Aws::Http::HeaderValueCollection headers) { m_serviceHeaders = std::move(headers); }

 protected:
  /** A request with an RFC 3986 encoded URI that has no endpoint yet, carrying the service's headers. */
  std::shared_ptr<Aws::Http::HttpRequest> NewHttpRequest(Aws::Http::HttpMethod method) const;
  /** Attaches the body (or none) with its Content-Length, Content-Type and, when the operation requires it, Content-MD5. */
  static void SetBody(Aws::Http::HttpRequest& request, const OperationRequestContext& operation, const Aws::String* body,
                      const Aws::String& contentType);
  static Aws::String ReadBody(Aws::Http::HttpResponse& response);

 private:
  Aws::Http::HeaderValueCollection m_serviceHeaders;
};

/** restJson1 and restXml: members are bound to the path, query, headers, status and payload; the rest go in the body. */
class SMITHY_API HttpBindingProtocol : public HttpClientProtocol {
 public:
  using HttpClientProtocol::DeserializeResponse;
  RequestOutcome SerializeRequest(const OperationRequestContext& operation, const SerializableStruct& input) const override;
  DeserializerOutcome DeserializeResponse(const OperationRequestContext& operation, const std::shared_ptr<Aws::Http::HttpResponse>& response,
                                          SerializableStruct& output) const override;

  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 protected:
  virtual const Codec& GetCodec() const = 0;
  /** Send an empty structure body (e.g. {@code {}}) for an unset structure payload. */
  virtual bool AllowsEmptyStructPayload() const { return false; }
};

/** awsJson, rpcv2Cbor, awsQuery and ec2Query: every request is a POST whose body holds the whole input. */
class SMITHY_API RpcHttpProtocol : public HttpClientProtocol {
 public:
  using HttpClientProtocol::DeserializeResponse;
  RequestOutcome SerializeRequest(const OperationRequestContext& operation, const SerializableStruct& input) const override;
  DeserializerOutcome DeserializeResponse(const OperationRequestContext& operation, const std::shared_ptr<Aws::Http::HttpResponse>& response,
                                          SerializableStruct& output) const override;

 protected:
  /** The request body; empty for none. */
  virtual SerializerOutcome SerializeBody(const OperationRequestContext& operation, const SerializableStruct& input) const;
  virtual DeserializerOutcome DeserializeBody(const OperationRequestContext& operation, Aws::Crt::ByteCursor body,
                                              SerializableStruct& output) const;
  /** The request path under the endpoint. */
  virtual Aws::String GetRequestPath(const OperationRequestContext& operation) const;
  /** Headers this protocol sends with every request. */
  virtual void AddProtocolHeaders(const OperationRequestContext& operation, Aws::Http::HttpRequest& request) const;
};

class SMITHY_API RestJsonProtocol final : public HttpBindingProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;

 protected:
  const Codec& GetCodec() const override { return m_codec; }
  bool AllowsEmptyStructPayload() const override { return true; }

 private:
  JsonCodec m_codec;
};

class SMITHY_API RestXmlProtocol final : public HttpBindingProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;

 protected:
  const Codec& GetCodec() const override { return m_codec; }

 private:
  XmlCodec m_codec;
};

class SMITHY_API AwsJson10Protocol final : public RpcHttpProtocol {
 public:
  /** @param targetPrefix the service's X-Amz-Target prefix; the header is {@code <targetPrefix>.<operation>} */
  explicit AwsJson10Protocol(Aws::String targetPrefix) : m_targetPrefix(std::move(targetPrefix)) {}
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 protected:
  void AddProtocolHeaders(const OperationRequestContext& operation, Aws::Http::HttpRequest& request) const override;

 private:
  Aws::String m_targetPrefix;
  JsonCodec m_codec;
};

class SMITHY_API AwsJson11Protocol final : public RpcHttpProtocol {
 public:
  /** @param targetPrefix the service's X-Amz-Target prefix; the header is {@code <targetPrefix>.<operation>} */
  explicit AwsJson11Protocol(Aws::String targetPrefix) : m_targetPrefix(std::move(targetPrefix)) {}
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 protected:
  void AddProtocolHeaders(const OperationRequestContext& operation, Aws::Http::HttpRequest& request) const override;

 private:
  Aws::String m_targetPrefix;
  JsonCodec m_codec;
};

class SMITHY_API RpcV2CborProtocol final : public RpcHttpProtocol {
 public:
  /** @param serviceName the service shape's name, used in the request path */
  explicit RpcV2CborProtocol(Aws::String serviceName) : m_serviceName(std::move(serviceName)) {}
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 protected:
  SerializerOutcome SerializeBody(const OperationRequestContext& operation, const SerializableStruct& input) const override;
  Aws::String GetRequestPath(const OperationRequestContext& operation) const override;
  void AddProtocolHeaders(const OperationRequestContext& operation, Aws::Http::HttpRequest& request) const override;

 private:
  Aws::String m_serviceName;
  CborCodec m_codec;
};

class SMITHY_API AwsQueryProtocol final : public RpcHttpProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 protected:
  SerializerOutcome SerializeBody(const OperationRequestContext& operation, const SerializableStruct& input) const override;
  DeserializerOutcome DeserializeBody(const OperationRequestContext& operation, Aws::Crt::ByteCursor body,
                                      SerializableStruct& output) const override;
};

class SMITHY_API Ec2QueryProtocol final : public RpcHttpProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 protected:
  SerializerOutcome SerializeBody(const OperationRequestContext& operation, const SerializableStruct& input) const override;
};

}  // namespace schema
}  // namespace smithy
