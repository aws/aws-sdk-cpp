/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class ModifyDataGroupRequest : public RDSRequest {
 public:
  AWS_RDS_API ModifyDataGroupRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ModifyDataGroup"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The data group to modify. You can specify:</p> <ul> <li> <p>The data group
   * identifier.</p> </li> <li> <p>The data group ARN.</p> </li> </ul>
   */
  inline const Aws::String& GetDataGroupIdentifier() const { return m_dataGroupIdentifier; }
  inline bool DataGroupIdentifierHasBeenSet() const { return m_dataGroupIdentifierHasBeenSet; }
  template <typename DataGroupIdentifierT = Aws::String>
  void SetDataGroupIdentifier(DataGroupIdentifierT&& value) {
    m_dataGroupIdentifierHasBeenSet = true;
    m_dataGroupIdentifier = std::forward<DataGroupIdentifierT>(value);
  }
  template <typename DataGroupIdentifierT = Aws::String>
  ModifyDataGroupRequest& WithDataGroupIdentifier(DataGroupIdentifierT&& value) {
    SetDataGroupIdentifier(std::forward<DataGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to enable the data group endpoint. To enable the endpoint,
   * specify <code>true</code> and <code>DataGroupEndpointName</code>. To disable it,
   * specify <code>false</code>.</p>
   */
  inline bool GetEnableEndpoint() const { return m_enableEndpoint; }
  inline bool EnableEndpointHasBeenSet() const { return m_enableEndpointHasBeenSet; }
  inline void SetEnableEndpoint(bool value) {
    m_enableEndpointHasBeenSet = true;
    m_enableEndpoint = value;
  }
  inline ModifyDataGroupRequest& WithEnableEndpoint(bool value) {
    SetEnableEndpoint(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the data group endpoint. The name must be unique in your Amazon
   * Web Services account in the current Amazon Web Services Region.</p> <p>To rename
   * an existing endpoint, specify the new name without
   * <code>EnableEndpoint</code>.</p>
   */
  inline const Aws::String& GetDataGroupEndpointName() const { return m_dataGroupEndpointName; }
  inline bool DataGroupEndpointNameHasBeenSet() const { return m_dataGroupEndpointNameHasBeenSet; }
  template <typename DataGroupEndpointNameT = Aws::String>
  void SetDataGroupEndpointName(DataGroupEndpointNameT&& value) {
    m_dataGroupEndpointNameHasBeenSet = true;
    m_dataGroupEndpointName = std::forward<DataGroupEndpointNameT>(value);
  }
  template <typename DataGroupEndpointNameT = Aws::String>
  ModifyDataGroupRequest& WithDataGroupEndpointName(DataGroupEndpointNameT&& value) {
    SetDataGroupEndpointName(std::forward<DataGroupEndpointNameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dataGroupIdentifier;

  bool m_enableEndpoint{false};

  Aws::String m_dataGroupEndpointName;
  bool m_dataGroupIdentifierHasBeenSet = false;
  bool m_enableEndpointHasBeenSet = false;
  bool m_dataGroupEndpointNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
