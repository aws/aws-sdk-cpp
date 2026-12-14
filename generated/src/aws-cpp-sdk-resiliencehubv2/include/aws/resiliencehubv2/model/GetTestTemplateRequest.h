/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/resiliencehubv2/Resiliencehubv2Request.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace resiliencehubv2 {
namespace Model {

/**
 */
class GetTestTemplateRequest : public Resiliencehubv2Request {
 public:
  AWS_RESILIENCEHUBV2_API GetTestTemplateRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetTestTemplate"; }

  AWS_RESILIENCEHUBV2_API Aws::String SerializePayload() const override;

  AWS_RESILIENCEHUBV2_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ARN of the test template to retrieve.</p>
   */
  inline const Aws::String& GetTestTemplateArn() const { return m_testTemplateArn; }
  inline bool TestTemplateArnHasBeenSet() const { return m_testTemplateArnHasBeenSet; }
  template <typename TestTemplateArnT = Aws::String>
  void SetTestTemplateArn(TestTemplateArnT&& value) {
    m_testTemplateArnHasBeenSet = true;
    m_testTemplateArn = std::forward<TestTemplateArnT>(value);
  }
  template <typename TestTemplateArnT = Aws::String>
  GetTestTemplateRequest& WithTestTemplateArn(TestTemplateArnT&& value) {
    SetTestTemplateArn(std::forward<TestTemplateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the test template to retrieve. If you don't specify a version,
   * the operation returns the latest version.</p>
   */
  inline const Aws::String& GetTestTemplateVersion() const { return m_testTemplateVersion; }
  inline bool TestTemplateVersionHasBeenSet() const { return m_testTemplateVersionHasBeenSet; }
  template <typename TestTemplateVersionT = Aws::String>
  void SetTestTemplateVersion(TestTemplateVersionT&& value) {
    m_testTemplateVersionHasBeenSet = true;
    m_testTemplateVersion = std::forward<TestTemplateVersionT>(value);
  }
  template <typename TestTemplateVersionT = Aws::String>
  GetTestTemplateRequest& WithTestTemplateVersion(TestTemplateVersionT&& value) {
    SetTestTemplateVersion(std::forward<TestTemplateVersionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_testTemplateArn;

  Aws::String m_testTemplateVersion;
  bool m_testTemplateArnHasBeenSet = false;
  bool m_testTemplateVersionHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
