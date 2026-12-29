/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PropagatedHeadersEncoding.h>
#include <aws/bedrock-agentcore-control/model/ToolSchema.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCoreControl {
namespace Model {

/**
 * <p>The Lambda configuration for a Model Context Protocol target. This structure
 * defines how the gateway uses a Lambda function to communicate with the
 * target.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/McpLambdaTargetConfiguration">AWS
 * API Reference</a></p>
 */
class McpLambdaTargetConfiguration {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API McpLambdaTargetConfiguration() = default;
  AWS_BEDROCKAGENTCORECONTROL_API McpLambdaTargetConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API McpLambdaTargetConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the Lambda function. This function is
   * invoked by the gateway to communicate with the target.</p>
   */
  inline const Aws::String& GetLambdaArn() const { return m_lambdaArn; }
  inline bool LambdaArnHasBeenSet() const { return m_lambdaArnHasBeenSet; }
  template <typename LambdaArnT = Aws::String>
  void SetLambdaArn(LambdaArnT&& value) {
    m_lambdaArnHasBeenSet = true;
    m_lambdaArn = std::forward<LambdaArnT>(value);
  }
  template <typename LambdaArnT = Aws::String>
  McpLambdaTargetConfiguration& WithLambdaArn(LambdaArnT&& value) {
    SetLambdaArn(std::forward<LambdaArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tool schema for the Lambda function. This schema defines the structure of
   * the tools that the Lambda function provides.</p>
   */
  inline const ToolSchema& GetToolSchema() const { return m_toolSchema; }
  inline bool ToolSchemaHasBeenSet() const { return m_toolSchemaHasBeenSet; }
  template <typename ToolSchemaT = ToolSchema>
  void SetToolSchema(ToolSchemaT&& value) {
    m_toolSchemaHasBeenSet = true;
    m_toolSchema = std::forward<ToolSchemaT>(value);
  }
  template <typename ToolSchemaT = ToolSchema>
  McpLambdaTargetConfiguration& WithToolSchema(ToolSchemaT&& value) {
    SetToolSchema(std::forward<ToolSchemaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies how the gateway encodes propagated headers and query parameters in
   * the Lambda context object. The gateway adds propagated headers and query
   * parameters to the context object as the
   * <code>bedrockAgentCorePropagatedHeaders</code> and
   * <code>bedrockAgentCorePropagatedQueryParameters</code> fields. If you don't
   * specify a value, the gateway uses <code>JSON_NESTED</code>.</p> <p>If your
   * Lambda function uses a strongly typed runtime, such as the Java managed runtime,
   * you must set this value to <code>JSON_STRING</code> so that your function can
   * parse each propagated field into a typed object. If you use
   * <code>JSON_NESTED</code> with a strongly typed runtime, the function fails
   * before your handler runs. To resolve the failure, update the target and set this
   * value to <code>JSON_STRING</code>. When you update the target and include the
   * Lambda configuration, omitting this field resets the encoding to
   * <code>JSON_NESTED</code>. For more information about propagated headers and
   * query parameters encoding, see <a
   * href="https://docs.aws.amazon.com/bedrock-agentcore/latest/devguide/gateway-add-target-lambda.html#gateway-lambda-propagated-headers-encoding">Propagated
   * headers and query parameters encoding</a>.</p>
   */
  inline PropagatedHeadersEncoding GetPropagatedHeadersEncoding() const { return m_propagatedHeadersEncoding; }
  inline bool PropagatedHeadersEncodingHasBeenSet() const { return m_propagatedHeadersEncodingHasBeenSet; }
  inline void SetPropagatedHeadersEncoding(PropagatedHeadersEncoding value) {
    m_propagatedHeadersEncodingHasBeenSet = true;
    m_propagatedHeadersEncoding = value;
  }
  inline McpLambdaTargetConfiguration& WithPropagatedHeadersEncoding(PropagatedHeadersEncoding value) {
    SetPropagatedHeadersEncoding(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_lambdaArn;

  ToolSchema m_toolSchema;

  PropagatedHeadersEncoding m_propagatedHeadersEncoding{PropagatedHeadersEncoding::NOT_SET};
  bool m_lambdaArnHasBeenSet = false;
  bool m_toolSchemaHasBeenSet = false;
  bool m_propagatedHeadersEncodingHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
