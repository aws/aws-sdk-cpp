/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/DnsSetupRecords.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {
/**
 * <p>The result of a <code>CreateDnsSetupUrl</code> request. The
 * <code>SetupRecords</code> field reports the outcome for each requested record
 * set. The <code>SetupUrl</code> field is present only when at least one record
 * set is <code>INCLUDED</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/CreateDnsSetupUrlResponse">AWS
 * API Reference</a></p>
 */
class CreateDnsSetupUrlResult {
 public:
  AWS_SESV2_API CreateDnsSetupUrlResult() = default;
  AWS_SESV2_API CreateDnsSetupUrlResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SESV2_API CreateDnsSetupUrlResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The setup URL to open at the DNS provider to approve the record updates. This
   * field is present only when at least one requested record set is
   * <code>INCLUDED</code>.</p>
   */
  inline const Aws::String& GetSetupUrl() const { return m_setupUrl; }
  template <typename SetupUrlT = Aws::String>
  void SetSetupUrl(SetupUrlT&& value) {
    m_setupUrlHasBeenSet = true;
    m_setupUrl = std::forward<SetupUrlT>(value);
  }
  template <typename SetupUrlT = Aws::String>
  CreateDnsSetupUrlResult& WithSetupUrl(SetupUrlT&& value) {
    SetSetupUrl(std::forward<SetupUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The outcome for each requested record set. There is one entry for each block
   * that you supplied in the request.</p>
   */
  inline const DnsSetupRecords& GetSetupRecords() const { return m_setupRecords; }
  template <typename SetupRecordsT = DnsSetupRecords>
  void SetSetupRecords(SetupRecordsT&& value) {
    m_setupRecordsHasBeenSet = true;
    m_setupRecords = std::forward<SetupRecordsT>(value);
  }
  template <typename SetupRecordsT = DnsSetupRecords>
  CreateDnsSetupUrlResult& WithSetupRecords(SetupRecordsT&& value) {
    SetSetupRecords(std::forward<SetupRecordsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This field contains the name of the DNS provider that Amazon SES identified
   * for the domain.</p>
   */
  inline const Aws::String& GetDnsProvider() const { return m_dnsProvider; }
  template <typename DnsProviderT = Aws::String>
  void SetDnsProvider(DnsProviderT&& value) {
    m_dnsProviderHasBeenSet = true;
    m_dnsProvider = std::forward<DnsProviderT>(value);
  }
  template <typename DnsProviderT = Aws::String>
  CreateDnsSetupUrlResult& WithDnsProvider(DnsProviderT&& value) {
    SetDnsProvider(std::forward<DnsProviderT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  CreateDnsSetupUrlResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_setupUrl;

  DnsSetupRecords m_setupRecords;

  Aws::String m_dnsProvider;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_setupUrlHasBeenSet = false;
  bool m_setupRecordsHasBeenSet = false;
  bool m_dnsProviderHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
