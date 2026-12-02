/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/CodeCommitConfig.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>The source code repository configuration for a project. Specify exactly one
 * repository type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/RepositoryConfig">AWS
 * API Reference</a></p>
 */
class RepositoryConfig {
 public:
  AWS_SAGEMAKER_API RepositoryConfig() = default;
  AWS_SAGEMAKER_API RepositoryConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API RepositoryConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>An existing Amazon Web Services CodeCommit repository to use for the
   * project.</p>
   */
  inline const CodeCommitConfig& GetCodeCommitConfig() const { return m_codeCommitConfig; }
  inline bool CodeCommitConfigHasBeenSet() const { return m_codeCommitConfigHasBeenSet; }
  template <typename CodeCommitConfigT = CodeCommitConfig>
  void SetCodeCommitConfig(CodeCommitConfigT&& value) {
    m_codeCommitConfigHasBeenSet = true;
    m_codeCommitConfig = std::forward<CodeCommitConfigT>(value);
  }
  template <typename CodeCommitConfigT = CodeCommitConfig>
  RepositoryConfig& WithCodeCommitConfig(CodeCommitConfigT&& value) {
    SetCodeCommitConfig(std::forward<CodeCommitConfigT>(value));
    return *this;
  }
  ///@}
 private:
  CodeCommitConfig m_codeCommitConfig;
  bool m_codeCommitConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
