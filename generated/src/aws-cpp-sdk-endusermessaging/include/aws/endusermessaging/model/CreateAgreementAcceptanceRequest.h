/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/endusermessaging/EndUserMessagingRequest.h>
#include <aws/endusermessaging/EndUserMessaging_EXPORTS.h>
#include <aws/endusermessaging/model/Tag.h>

#include <utility>

namespace Aws {
namespace EndUserMessaging {
namespace Model {

/**
 */
class CreateAgreementAcceptanceRequest : public EndUserMessagingRequest {
 public:
  AWS_ENDUSERMESSAGING_API CreateAgreementAcceptanceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateAgreementAcceptance"; }

  AWS_ENDUSERMESSAGING_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the agreement to accept.</p>
   */
  inline const Aws::String& GetAgreementName() const { return m_agreementName; }
  inline bool AgreementNameHasBeenSet() const { return m_agreementNameHasBeenSet; }
  template <typename AgreementNameT = Aws::String>
  void SetAgreementName(AgreementNameT&& value) {
    m_agreementNameHasBeenSet = true;
    m_agreementName = std::forward<AgreementNameT>(value);
  }
  template <typename AgreementNameT = Aws::String>
  CreateAgreementAcceptanceRequest& WithAgreementName(AgreementNameT&& value) {
    SetAgreementName(std::forward<AgreementNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An array of key and value pair tags that you associate with the agreement
   * acceptance.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateAgreementAcceptanceRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateAgreementAcceptanceRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agreementName;

  Aws::Vector<Tag> m_tags;
  bool m_agreementNameHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
