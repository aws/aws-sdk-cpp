/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsRequest.h>
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/ExtensionDefaults.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace CloudExtensions {
namespace Model {

/**
 * <p>The identifier of the profile to update and the fields to
 * change.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/UpdateProfileInput">AWS
 * API Reference</a></p>
 */
class UpdateProfileRequest : public CloudExtensionsRequest {
 public:
  AWS_CLOUDEXTENSIONS_API UpdateProfileRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateProfile"; }

  AWS_CLOUDEXTENSIONS_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier (id or name) of the profile to update.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  UpdateProfileRequest& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new name of the profile. Must be unique within the account.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateProfileRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable description of the profile's purpose or target environment.
   * An empty string removes the description.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateProfileRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Default values used by the extensions in this profile. These can be
   * overridden at the profile entry level.</p>
   */
  inline const ExtensionDefaults& GetExtensionDefaults() const { return m_extensionDefaults; }
  inline bool ExtensionDefaultsHasBeenSet() const { return m_extensionDefaultsHasBeenSet; }
  template <typename ExtensionDefaultsT = ExtensionDefaults>
  void SetExtensionDefaults(ExtensionDefaultsT&& value) {
    m_extensionDefaultsHasBeenSet = true;
    m_extensionDefaults = std::forward<ExtensionDefaultsT>(value);
  }
  template <typename ExtensionDefaultsT = ExtensionDefaults>
  UpdateProfileRequest& WithExtensionDefaults(ExtensionDefaultsT&& value) {
    SetExtensionDefaults(std::forward<ExtensionDefaultsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_identifier;

  Aws::String m_name;

  Aws::String m_description;

  ExtensionDefaults m_extensionDefaults;
  bool m_identifierHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_extensionDefaultsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
