/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sso-admin/SSOAdmin_EXPORTS.h>
#include <aws/sso-admin/model/EncryptionConfigurationDetails.h>
#include <aws/sso-admin/model/InstanceStatus.h>
#include <aws/sso-admin/model/NetworkConfigurationInfo.h>
#include <aws/sso-admin/model/RegionMetadata.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SSOAdmin {
namespace Model {
class DescribeInstanceResult {
 public:
  AWS_SSOADMIN_API DescribeInstanceResult() = default;
  AWS_SSOADMIN_API DescribeInstanceResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SSOADMIN_API DescribeInstanceResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ARN of the instance of IAM Identity Center under which the operation will
   * run. For more information about ARNs, see <a
   * href="/general/latest/gr/aws-arns-and-namespaces.html">Amazon Resource Names
   * (ARNs) and Amazon Web Services Service Namespaces</a> in the <i>Amazon Web
   * Services General Reference</i>.</p>
   */
  inline const Aws::String& GetInstanceArn() const { return m_instanceArn; }
  template <typename InstanceArnT = Aws::String>
  void SetInstanceArn(InstanceArnT&& value) {
    m_instanceArnHasBeenSet = true;
    m_instanceArn = std::forward<InstanceArnT>(value);
  }
  template <typename InstanceArnT = Aws::String>
  DescribeInstanceResult& WithInstanceArn(InstanceArnT&& value) {
    SetInstanceArn(std::forward<InstanceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the identity store that is connected to the instance of IAM
   * Identity Center.</p>
   */
  inline const Aws::String& GetIdentityStoreId() const { return m_identityStoreId; }
  template <typename IdentityStoreIdT = Aws::String>
  void SetIdentityStoreId(IdentityStoreIdT&& value) {
    m_identityStoreIdHasBeenSet = true;
    m_identityStoreId = std::forward<IdentityStoreIdT>(value);
  }
  template <typename IdentityStoreIdT = Aws::String>
  DescribeInstanceResult& WithIdentityStoreId(IdentityStoreIdT&& value) {
    SetIdentityStoreId(std::forward<IdentityStoreIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the identity store that is connected to the instance of IAM
   * Identity Center.</p>
   */
  inline const Aws::String& GetIdentityStoreArn() const { return m_identityStoreArn; }
  template <typename IdentityStoreArnT = Aws::String>
  void SetIdentityStoreArn(IdentityStoreArnT&& value) {
    m_identityStoreArnHasBeenSet = true;
    m_identityStoreArn = std::forward<IdentityStoreArnT>(value);
  }
  template <typename IdentityStoreArnT = Aws::String>
  DescribeInstanceResult& WithIdentityStoreArn(IdentityStoreArnT&& value) {
    SetIdentityStoreArn(std::forward<IdentityStoreArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the Amazon Web Services account for which the instance was
   * created.</p>
   */
  inline const Aws::String& GetOwnerAccountId() const { return m_ownerAccountId; }
  template <typename OwnerAccountIdT = Aws::String>
  void SetOwnerAccountId(OwnerAccountIdT&& value) {
    m_ownerAccountIdHasBeenSet = true;
    m_ownerAccountId = std::forward<OwnerAccountIdT>(value);
  }
  template <typename OwnerAccountIdT = Aws::String>
  DescribeInstanceResult& WithOwnerAccountId(OwnerAccountIdT&& value) {
    SetOwnerAccountId(std::forward<OwnerAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the instance name.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  DescribeInstanceResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date the instance was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedDate() const { return m_createdDate; }
  template <typename CreatedDateT = Aws::Utils::DateTime>
  void SetCreatedDate(CreatedDateT&& value) {
    m_createdDateHasBeenSet = true;
    m_createdDate = std::forward<CreatedDateT>(value);
  }
  template <typename CreatedDateT = Aws::Utils::DateTime>
  DescribeInstanceResult& WithCreatedDate(CreatedDateT&& value) {
    SetCreatedDate(std::forward<CreatedDateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the instance. </p>
   */
  inline InstanceStatus GetStatus() const { return m_status; }
  inline void SetStatus(InstanceStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DescribeInstanceResult& WithStatus(InstanceStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Provides additional context about the current status of the IAM Identity
   * Center instance. This field is particularly useful when an instance is in a
   * non-ACTIVE state, such as CREATE_FAILED. When an instance fails to create or
   * update, this field contains information about the cause, which may include
   * issues with KMS key configuration, permission problems with the specified KMS
   * key, or service-related errors. </p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  DescribeInstanceResult& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The primary Region where the IAM Identity Center instance was originally
   * enabled. The primary Region cannot be removed.</p>
   */
  inline const Aws::String& GetPrimaryRegion() const { return m_primaryRegion; }
  template <typename PrimaryRegionT = Aws::String>
  void SetPrimaryRegion(PrimaryRegionT&& value) {
    m_primaryRegionHasBeenSet = true;
    m_primaryRegion = std::forward<PrimaryRegionT>(value);
  }
  template <typename PrimaryRegionT = Aws::String>
  DescribeInstanceResult& WithPrimaryRegion(PrimaryRegionT&& value) {
    SetPrimaryRegion(std::forward<PrimaryRegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The list of Regions enabled in the IAM Identity Center instance, including
   * Regions with ACTIVE, ADDING, or REMOVING status.</p>
   */
  inline const Aws::Vector<RegionMetadata>& GetRegions() const { return m_regions; }
  template <typename RegionsT = Aws::Vector<RegionMetadata>>
  void SetRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions = std::forward<RegionsT>(value);
  }
  template <typename RegionsT = Aws::Vector<RegionMetadata>>
  DescribeInstanceResult& WithRegions(RegionsT&& value) {
    SetRegions(std::forward<RegionsT>(value));
    return *this;
  }
  template <typename RegionsT = RegionMetadata>
  DescribeInstanceResult& AddRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions.emplace_back(std::forward<RegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Contains the encryption configuration for your IAM Identity Center instance,
   * including the encryption status, KMS key type, and KMS key ARN.</p>
   */
  inline const EncryptionConfigurationDetails& GetEncryptionConfigurationDetails() const { return m_encryptionConfigurationDetails; }
  template <typename EncryptionConfigurationDetailsT = EncryptionConfigurationDetails>
  void SetEncryptionConfigurationDetails(EncryptionConfigurationDetailsT&& value) {
    m_encryptionConfigurationDetailsHasBeenSet = true;
    m_encryptionConfigurationDetails = std::forward<EncryptionConfigurationDetailsT>(value);
  }
  template <typename EncryptionConfigurationDetailsT = EncryptionConfigurationDetails>
  DescribeInstanceResult& WithEncryptionConfigurationDetails(EncryptionConfigurationDetailsT&& value) {
    SetEncryptionConfigurationDetails(std::forward<EncryptionConfigurationDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The network access controls configured for your Identity Center instance,
   * including whether VPC endpoint access is required, and any VPC, IP address
   * range, or application controls applied to instance traffic. Present only after a
   * network configuration has been set on the instance.</p>
   */
  inline const NetworkConfigurationInfo& GetNetworkConfigurationDetails() const { return m_networkConfigurationDetails; }
  template <typename NetworkConfigurationDetailsT = NetworkConfigurationInfo>
  void SetNetworkConfigurationDetails(NetworkConfigurationDetailsT&& value) {
    m_networkConfigurationDetailsHasBeenSet = true;
    m_networkConfigurationDetails = std::forward<NetworkConfigurationDetailsT>(value);
  }
  template <typename NetworkConfigurationDetailsT = NetworkConfigurationInfo>
  DescribeInstanceResult& WithNetworkConfigurationDetails(NetworkConfigurationDetailsT&& value) {
    SetNetworkConfigurationDetails(std::forward<NetworkConfigurationDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether permission sets are enabled for this Identity Center
   * instance.</p>
   */
  inline bool GetPermissionSetsEnabled() const { return m_permissionSetsEnabled; }
  inline void SetPermissionSetsEnabled(bool value) {
    m_permissionSetsEnabledHasBeenSet = true;
    m_permissionSetsEnabled = value;
  }
  inline DescribeInstanceResult& WithPermissionSetsEnabled(bool value) {
    SetPermissionSetsEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services account ID of the member account that is registered
   * as the delegated administrator for the IAM Identity Center instance. Identity
   * Center supports one delegated administrator at a time. This field is returned
   * only for an organization instance that has a registered delegated administrator,
   * and only when the caller is the management account or the delegated
   * administrator account.</p>
   */
  inline const Aws::Vector<Aws::String>& GetDelegatedAdministrators() const { return m_delegatedAdministrators; }
  template <typename DelegatedAdministratorsT = Aws::Vector<Aws::String>>
  void SetDelegatedAdministrators(DelegatedAdministratorsT&& value) {
    m_delegatedAdministratorsHasBeenSet = true;
    m_delegatedAdministrators = std::forward<DelegatedAdministratorsT>(value);
  }
  template <typename DelegatedAdministratorsT = Aws::Vector<Aws::String>>
  DescribeInstanceResult& WithDelegatedAdministrators(DelegatedAdministratorsT&& value) {
    SetDelegatedAdministrators(std::forward<DelegatedAdministratorsT>(value));
    return *this;
  }
  template <typename DelegatedAdministratorsT = Aws::String>
  DescribeInstanceResult& AddDelegatedAdministrators(DelegatedAdministratorsT&& value) {
    m_delegatedAdministratorsHasBeenSet = true;
    m_delegatedAdministrators.emplace_back(std::forward<DelegatedAdministratorsT>(value));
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
  DescribeInstanceResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_instanceArn;

  Aws::String m_identityStoreId;

  Aws::String m_identityStoreArn;

  Aws::String m_ownerAccountId;

  Aws::String m_name;

  Aws::Utils::DateTime m_createdDate{};

  InstanceStatus m_status{InstanceStatus::NOT_SET};

  Aws::String m_statusReason;

  Aws::String m_primaryRegion;

  Aws::Vector<RegionMetadata> m_regions;

  EncryptionConfigurationDetails m_encryptionConfigurationDetails;

  NetworkConfigurationInfo m_networkConfigurationDetails;

  bool m_permissionSetsEnabled{false};

  Aws::Vector<Aws::String> m_delegatedAdministrators;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_instanceArnHasBeenSet = false;
  bool m_identityStoreIdHasBeenSet = false;
  bool m_identityStoreArnHasBeenSet = false;
  bool m_ownerAccountIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_createdDateHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_primaryRegionHasBeenSet = false;
  bool m_regionsHasBeenSet = false;
  bool m_encryptionConfigurationDetailsHasBeenSet = false;
  bool m_networkConfigurationDetailsHasBeenSet = false;
  bool m_permissionSetsEnabledHasBeenSet = false;
  bool m_delegatedAdministratorsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SSOAdmin
}  // namespace Aws
