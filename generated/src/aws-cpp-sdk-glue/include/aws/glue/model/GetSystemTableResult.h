/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/SystemTableEncryptionConfiguration.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Glue {
namespace Model {
class GetSystemTableResult {
 public:
  AWS_GLUE_API GetSystemTableResult() = default;
  AWS_GLUE_API GetSystemTableResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_GLUE_API GetSystemTableResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The type of the system table.</p>
   */
  inline const Aws::String& GetSystemTableType() const { return m_systemTableType; }
  template <typename SystemTableTypeT = Aws::String>
  void SetSystemTableType(SystemTableTypeT&& value) {
    m_systemTableTypeHasBeenSet = true;
    m_systemTableType = std::forward<SystemTableTypeT>(value);
  }
  template <typename SystemTableTypeT = Aws::String>
  GetSystemTableResult& WithSystemTableType(SystemTableTypeT&& value) {
    SetSystemTableType(std::forward<SystemTableTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current status of the system table. Valid values are:</p> <ul> <li> <p>
   * <code>ENABLED</code> – The table has been enabled, but provisioning has not yet
   * started.</p> </li> <li> <p> <code>IN_PROGRESS</code> – The table is being
   * provisioned.</p> </li> <li> <p> <code>ACTIVE</code> – The table is provisioned
   * and data is being published to it.</p> </li> <li> <p> <code>FAILED</code> –
   * Provisioning failed. See <code>StatusDetails</code> for the reason.</p> </li>
   * <li> <p> <code>INACTIVE</code> – The table is no longer receiving data.</p>
   * </li> </ul>
   */
  inline const Aws::String& GetStatus() const { return m_status; }
  template <typename StatusT = Aws::String>
  void SetStatus(StatusT&& value) {
    m_statusHasBeenSet = true;
    m_status = std::forward<StatusT>(value);
  }
  template <typename StatusT = Aws::String>
  GetSystemTableResult& WithStatus(StatusT&& value) {
    SetStatus(std::forward<StatusT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the system table. This field is not
   * returned until the table has been provisioned.</p>
   */
  inline const Aws::String& GetTableArn() const { return m_tableArn; }
  template <typename TableArnT = Aws::String>
  void SetTableArn(TableArnT&& value) {
    m_tableArnHasBeenSet = true;
    m_tableArn = std::forward<TableArnT>(value);
  }
  template <typename TableArnT = Aws::String>
  GetSystemTableResult& WithTableArn(TableArnT&& value) {
    SetTableArn(std::forward<TableArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Additional details about the status of the system table, such as the reason
   * for a <code>FAILED</code> status.</p>
   */
  inline const Aws::String& GetStatusDetails() const { return m_statusDetails; }
  template <typename StatusDetailsT = Aws::String>
  void SetStatusDetails(StatusDetailsT&& value) {
    m_statusDetailsHasBeenSet = true;
    m_statusDetails = std::forward<StatusDetailsT>(value);
  }
  template <typename StatusDetailsT = Aws::String>
  GetSystemTableResult& WithStatusDetails(StatusDetailsT&& value) {
    SetStatusDetails(std::forward<StatusDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The encryption configuration of the system table.</p>
   */
  inline const SystemTableEncryptionConfiguration& GetEncryptionConfiguration() const { return m_encryptionConfiguration; }
  template <typename EncryptionConfigurationT = SystemTableEncryptionConfiguration>
  void SetEncryptionConfiguration(EncryptionConfigurationT&& value) {
    m_encryptionConfigurationHasBeenSet = true;
    m_encryptionConfiguration = std::forward<EncryptionConfigurationT>(value);
  }
  template <typename EncryptionConfigurationT = SystemTableEncryptionConfiguration>
  GetSystemTableResult& WithEncryptionConfiguration(EncryptionConfigurationT&& value) {
    SetEncryptionConfiguration(std::forward<EncryptionConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A map of additional configuration properties for the system table.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetAdditionalConfiguration() const { return m_additionalConfiguration; }
  template <typename AdditionalConfigurationT = Aws::Map<Aws::String, Aws::String>>
  void SetAdditionalConfiguration(AdditionalConfigurationT&& value) {
    m_additionalConfigurationHasBeenSet = true;
    m_additionalConfiguration = std::forward<AdditionalConfigurationT>(value);
  }
  template <typename AdditionalConfigurationT = Aws::Map<Aws::String, Aws::String>>
  GetSystemTableResult& WithAdditionalConfiguration(AdditionalConfigurationT&& value) {
    SetAdditionalConfiguration(std::forward<AdditionalConfigurationT>(value));
    return *this;
  }
  template <typename AdditionalConfigurationKeyT = Aws::String, typename AdditionalConfigurationValueT = Aws::String>
  GetSystemTableResult& AddAdditionalConfiguration(AdditionalConfigurationKeyT&& key, AdditionalConfigurationValueT&& value) {
    m_additionalConfigurationHasBeenSet = true;
    m_additionalConfiguration.emplace(std::forward<AdditionalConfigurationKeyT>(key), std::forward<AdditionalConfigurationValueT>(value));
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
  GetSystemTableResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_systemTableType;

  Aws::String m_status;

  Aws::String m_tableArn;

  Aws::String m_statusDetails;

  SystemTableEncryptionConfiguration m_encryptionConfiguration;

  Aws::Map<Aws::String, Aws::String> m_additionalConfiguration;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_systemTableTypeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_tableArnHasBeenSet = false;
  bool m_statusDetailsHasBeenSet = false;
  bool m_encryptionConfigurationHasBeenSet = false;
  bool m_additionalConfigurationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
