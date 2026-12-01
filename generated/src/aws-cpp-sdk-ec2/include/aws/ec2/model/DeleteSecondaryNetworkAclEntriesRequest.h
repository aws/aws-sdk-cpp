/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2Request.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryKeyRequest.h>

#include <utility>

namespace Aws {
namespace EC2 {
namespace Model {

/**
 */
class DeleteSecondaryNetworkAclEntriesRequest : public EC2Request {
 public:
  AWS_EC2_API DeleteSecondaryNetworkAclEntriesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteSecondaryNetworkAclEntries"; }

  AWS_EC2_API Aws::String SerializePayload() const override;

 protected:
  AWS_EC2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>Checks whether you have the required permissions for the action, without
   * actually making the request, and provides an error response. If you have the
   * required permissions, the error response is <code>DryRunOperation</code>.
   * Otherwise, it is <code>UnauthorizedOperation</code>.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline DeleteSecondaryNetworkAclEntriesRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The entries to delete. Each entry must exist in the secondary network
   * ACL.</p>
   */
  inline const Aws::Vector<SecondaryNetworkAclEntryKeyRequest>& GetEntries() const { return m_entries; }
  inline bool EntriesHasBeenSet() const { return m_entriesHasBeenSet; }
  template <typename EntriesT = Aws::Vector<SecondaryNetworkAclEntryKeyRequest>>
  void SetEntries(EntriesT&& value) {
    m_entriesHasBeenSet = true;
    m_entries = std::forward<EntriesT>(value);
  }
  template <typename EntriesT = Aws::Vector<SecondaryNetworkAclEntryKeyRequest>>
  DeleteSecondaryNetworkAclEntriesRequest& WithEntries(EntriesT&& value) {
    SetEntries(std::forward<EntriesT>(value));
    return *this;
  }
  template <typename EntriesT = SecondaryNetworkAclEntryKeyRequest>
  DeleteSecondaryNetworkAclEntriesRequest& AddEntries(EntriesT&& value) {
    m_entriesHasBeenSet = true;
    m_entries.emplace_back(std::forward<EntriesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the secondary network ACL.</p>
   */
  inline const Aws::String& GetSecondaryNetworkAclId() const { return m_secondaryNetworkAclId; }
  inline bool SecondaryNetworkAclIdHasBeenSet() const { return m_secondaryNetworkAclIdHasBeenSet; }
  template <typename SecondaryNetworkAclIdT = Aws::String>
  void SetSecondaryNetworkAclId(SecondaryNetworkAclIdT&& value) {
    m_secondaryNetworkAclIdHasBeenSet = true;
    m_secondaryNetworkAclId = std::forward<SecondaryNetworkAclIdT>(value);
  }
  template <typename SecondaryNetworkAclIdT = Aws::String>
  DeleteSecondaryNetworkAclEntriesRequest& WithSecondaryNetworkAclId(SecondaryNetworkAclIdT&& value) {
    SetSecondaryNetworkAclId(std::forward<SecondaryNetworkAclIdT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_dryRun{false};

  Aws::Vector<SecondaryNetworkAclEntryKeyRequest> m_entries;

  Aws::String m_secondaryNetworkAclId;
  bool m_dryRunHasBeenSet = false;
  bool m_entriesHasBeenSet = false;
  bool m_secondaryNetworkAclIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
