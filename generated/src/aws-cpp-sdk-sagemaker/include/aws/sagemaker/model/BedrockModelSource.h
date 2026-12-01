/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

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
 * <p>An Amazon Bedrock model that a model monitor configuration
 * monitors.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/BedrockModelSource">AWS
 * API Reference</a></p>
 */
class BedrockModelSource {
 public:
  AWS_SAGEMAKER_API BedrockModelSource() = default;
  AWS_SAGEMAKER_API BedrockModelSource(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API BedrockModelSource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the Amazon Bedrock model.</p>
   */
  inline const Aws::String& GetModelId() const { return m_modelId; }
  inline bool ModelIdHasBeenSet() const { return m_modelIdHasBeenSet; }
  template <typename ModelIdT = Aws::String>
  void SetModelId(ModelIdT&& value) {
    m_modelIdHasBeenSet = true;
    m_modelId = std::forward<ModelIdT>(value);
  }
  template <typename ModelIdT = Aws::String>
  BedrockModelSource& WithModelId(ModelIdT&& value) {
    SetModelId(std::forward<ModelIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Limits monitoring to the model invocations that carry these Amazon Bedrock
   * request metadata entries. For more information, see <a
   * href="https://docs.aws.amazon.com/bedrock/latest/userguide/cost-mgmt-request-metadata.html">request
   * metadata</a> in the <i>Amazon Bedrock User Guide</i>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetRequestMetadata() const { return m_requestMetadata; }
  inline bool RequestMetadataHasBeenSet() const { return m_requestMetadataHasBeenSet; }
  template <typename RequestMetadataT = Aws::Map<Aws::String, Aws::String>>
  void SetRequestMetadata(RequestMetadataT&& value) {
    m_requestMetadataHasBeenSet = true;
    m_requestMetadata = std::forward<RequestMetadataT>(value);
  }
  template <typename RequestMetadataT = Aws::Map<Aws::String, Aws::String>>
  BedrockModelSource& WithRequestMetadata(RequestMetadataT&& value) {
    SetRequestMetadata(std::forward<RequestMetadataT>(value));
    return *this;
  }
  template <typename RequestMetadataKeyT = Aws::String, typename RequestMetadataValueT = Aws::String>
  BedrockModelSource& AddRequestMetadata(RequestMetadataKeyT&& key, RequestMetadataValueT&& value) {
    m_requestMetadataHasBeenSet = true;
    m_requestMetadata.emplace(std::forward<RequestMetadataKeyT>(key), std::forward<RequestMetadataValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_modelId;

  Aws::Map<Aws::String, Aws::String> m_requestMetadata;
  bool m_modelIdHasBeenSet = false;
  bool m_requestMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
