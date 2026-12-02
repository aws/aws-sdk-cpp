/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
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
 * <p>The Amazon CloudWatch tracing configuration of a SageMaker endpoint. Traces
 * include the request and response payloads, and SageMaker sends them to the
 * Amazon CloudWatch Logs log group
 * <code>/aws/sagemaker/Endpoints/&lt;endpoint-name&gt;/traces</code>.</p> <p>You
 * can't enable tracing together with data capture (<code>EnableCapture</code> set
 * to <code>True</code> in <code>DataCaptureConfig</code>), with serverless
 * variants, or with multi-model endpoints.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/TracingConfig">AWS
 * API Reference</a></p>
 */
class TracingConfig {
 public:
  AWS_SAGEMAKER_API TracingConfig() = default;
  AWS_SAGEMAKER_API TracingConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API TracingConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether tracing is enabled. Set to <code>true</code> to send traces
   * to the log group. If you don't specify <code>TracingConfig</code>, tracing is
   * disabled.</p>
   */
  inline bool GetEnableTracing() const { return m_enableTracing; }
  inline bool EnableTracingHasBeenSet() const { return m_enableTracingHasBeenSet; }
  inline void SetEnableTracing(bool value) {
    m_enableTracingHasBeenSet = true;
    m_enableTracing = value;
  }
  inline TracingConfig& WithEnableTracing(bool value) {
    SetEnableTracing(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage of inference requests to trace. Valid values: <code>0</code>
   * to <code>100</code>. With <code>0</code>, SageMaker traces no requests.</p>
   */
  inline int GetInitialSamplingPercentage() const { return m_initialSamplingPercentage; }
  inline bool InitialSamplingPercentageHasBeenSet() const { return m_initialSamplingPercentageHasBeenSet; }
  inline void SetInitialSamplingPercentage(int value) {
    m_initialSamplingPercentageHasBeenSet = true;
    m_initialSamplingPercentage = value;
  }
  inline TracingConfig& WithInitialSamplingPercentage(int value) {
    SetInitialSamplingPercentage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon S3 URI that SageMaker delivers large request and response payloads
   * of traced requests to. SageMaker truncates payloads larger than 512 KiB in the
   * trace and delivers the full payload to the specified S3 URI. If you don't
   * specify one, only the truncated payload is available.</p>
   */
  inline const Aws::String& GetLargePayloadDeliveryS3Uri() const { return m_largePayloadDeliveryS3Uri; }
  inline bool LargePayloadDeliveryS3UriHasBeenSet() const { return m_largePayloadDeliveryS3UriHasBeenSet; }
  template <typename LargePayloadDeliveryS3UriT = Aws::String>
  void SetLargePayloadDeliveryS3Uri(LargePayloadDeliveryS3UriT&& value) {
    m_largePayloadDeliveryS3UriHasBeenSet = true;
    m_largePayloadDeliveryS3Uri = std::forward<LargePayloadDeliveryS3UriT>(value);
  }
  template <typename LargePayloadDeliveryS3UriT = Aws::String>
  TracingConfig& WithLargePayloadDeliveryS3Uri(LargePayloadDeliveryS3UriT&& value) {
    SetLargePayloadDeliveryS3Uri(std::forward<LargePayloadDeliveryS3UriT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID or ARN of the Key Management Service key that SageMaker uses to
   * encrypt the payloads that it delivers to <code>LargePayloadDeliveryS3Uri</code>.
   * If you specify a key, you also need to specify
   * <code>LargePayloadDeliveryS3Uri</code>.</p> <p>The <code>KmsKeyId</code> can be
   * any of the following formats, in the endpoint's Region:</p> <ul> <li> <p>Key ID
   * – the unique identifier of the key</p> </li> <li> <p>Key ARN – the Amazon
   * Resource Name (ARN) of the key</p> </li> <li> <p>Alias name – an alias for the
   * key, starting with <code>alias/</code> </p> </li> <li> <p>Alias ARN – the ARN of
   * the alias</p> </li> </ul>
   */
  inline const Aws::String& GetKmsKeyId() const { return m_kmsKeyId; }
  inline bool KmsKeyIdHasBeenSet() const { return m_kmsKeyIdHasBeenSet; }
  template <typename KmsKeyIdT = Aws::String>
  void SetKmsKeyId(KmsKeyIdT&& value) {
    m_kmsKeyIdHasBeenSet = true;
    m_kmsKeyId = std::forward<KmsKeyIdT>(value);
  }
  template <typename KmsKeyIdT = Aws::String>
  TracingConfig& WithKmsKeyId(KmsKeyIdT&& value) {
    SetKmsKeyId(std::forward<KmsKeyIdT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_enableTracing{false};

  int m_initialSamplingPercentage{0};

  Aws::String m_largePayloadDeliveryS3Uri;

  Aws::String m_kmsKeyId;
  bool m_enableTracingHasBeenSet = false;
  bool m_initialSamplingPercentageHasBeenSet = false;
  bool m_largePayloadDeliveryS3UriHasBeenSet = false;
  bool m_kmsKeyIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
