/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/glue/GlueRequest.h>
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/SystemTableEncryptionConfiguration.h>

#include <utility>

namespace Aws {
namespace Glue {
namespace Model {

/**
 */
class UpdateSystemTableRequest : public GlueRequest {
 public:
  AWS_GLUE_API UpdateSystemTableRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateSystemTable"; }

  AWS_GLUE_API Aws::String SerializePayload() const override;

  AWS_GLUE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The type of the system table to update. Valid values are
   * <code>GLUE_JOB_RUNS</code> and <code>GLUE_SESSIONS</code>.</p>
   */
  inline const Aws::String& GetSystemTableType() const { return m_systemTableType; }
  inline bool SystemTableTypeHasBeenSet() const { return m_systemTableTypeHasBeenSet; }
  template <typename SystemTableTypeT = Aws::String>
  void SetSystemTableType(SystemTableTypeT&& value) {
    m_systemTableTypeHasBeenSet = true;
    m_systemTableType = std::forward<SystemTableTypeT>(value);
  }
  template <typename SystemTableTypeT = Aws::String>
  UpdateSystemTableRequest& WithSystemTableType(SystemTableTypeT&& value) {
    SetSystemTableType(std::forward<SystemTableTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The action to perform on the system table. Valid values are
   * <code>ENABLE</code> and <code>DISABLE</code>.</p>
   */
  inline const Aws::String& GetAction() const { return m_action; }
  inline bool ActionHasBeenSet() const { return m_actionHasBeenSet; }
  template <typename ActionT = Aws::String>
  void SetAction(ActionT&& value) {
    m_actionHasBeenSet = true;
    m_action = std::forward<ActionT>(value);
  }
  template <typename ActionT = Aws::String>
  UpdateSystemTableRequest& WithAction(ActionT&& value) {
    SetAction(std::forward<ActionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The encryption configuration to apply to the system table. This field is
   * valid only when <code>Action</code> is <code>ENABLE</code>. If you don't specify
   * it, the table is encrypted using <code>SSE_S3</code>.</p>
   */
  inline const SystemTableEncryptionConfiguration& GetEncryptionConfiguration() const { return m_encryptionConfiguration; }
  inline bool EncryptionConfigurationHasBeenSet() const { return m_encryptionConfigurationHasBeenSet; }
  template <typename EncryptionConfigurationT = SystemTableEncryptionConfiguration>
  void SetEncryptionConfiguration(EncryptionConfigurationT&& value) {
    m_encryptionConfigurationHasBeenSet = true;
    m_encryptionConfiguration = std::forward<EncryptionConfigurationT>(value);
  }
  template <typename EncryptionConfigurationT = SystemTableEncryptionConfiguration>
  UpdateSystemTableRequest& WithEncryptionConfiguration(EncryptionConfigurationT&& value) {
    SetEncryptionConfiguration(std::forward<EncryptionConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A map of additional configuration properties to apply to the system
   * table.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetAdditionalConfiguration() const { return m_additionalConfiguration; }
  inline bool AdditionalConfigurationHasBeenSet() const { return m_additionalConfigurationHasBeenSet; }
  template <typename AdditionalConfigurationT = Aws::Map<Aws::String, Aws::String>>
  void SetAdditionalConfiguration(AdditionalConfigurationT&& value) {
    m_additionalConfigurationHasBeenSet = true;
    m_additionalConfiguration = std::forward<AdditionalConfigurationT>(value);
  }
  template <typename AdditionalConfigurationT = Aws::Map<Aws::String, Aws::String>>
  UpdateSystemTableRequest& WithAdditionalConfiguration(AdditionalConfigurationT&& value) {
    SetAdditionalConfiguration(std::forward<AdditionalConfigurationT>(value));
    return *this;
  }
  template <typename AdditionalConfigurationKeyT = Aws::String, typename AdditionalConfigurationValueT = Aws::String>
  UpdateSystemTableRequest& AddAdditionalConfiguration(AdditionalConfigurationKeyT&& key, AdditionalConfigurationValueT&& value) {
    m_additionalConfigurationHasBeenSet = true;
    m_additionalConfiguration.emplace(std::forward<AdditionalConfigurationKeyT>(key), std::forward<AdditionalConfigurationValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_systemTableType;

  Aws::String m_action;

  SystemTableEncryptionConfiguration m_encryptionConfiguration;

  Aws::Map<Aws::String, Aws::String> m_additionalConfiguration;
  bool m_systemTableTypeHasBeenSet = false;
  bool m_actionHasBeenSet = false;
  bool m_encryptionConfigurationHasBeenSet = false;
  bool m_additionalConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
