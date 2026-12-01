/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/SvidSigningAlgorithm.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>A JSON Web Token SVID (JWT-SVID) credential provider for gateway
 * authentication. This structure contains the configuration for authenticating
 * with the target endpoint using a JWT-SVID that represents the gateway's workload
 * identity, scoped to the audience that you specify.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/SvidCredentialProvider">AWS
 * API Reference</a></p>
 */
class SvidCredentialProvider {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API SvidCredentialProvider() = default;
  AWS_BEDROCKAGENTCORECONTROL_API SvidCredentialProvider(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API SvidCredentialProvider& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The intended recipient of the web identity token. This value populates the
   * <code>aud</code> claim in the JWT and should identify the service or application
   * that will validate and use the token. The external service should verify this
   * claim to ensure the token was intended for their use. Currently, you can specify
   * only one audience.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAudiences() const { return m_audiences; }
  inline bool AudiencesHasBeenSet() const { return m_audiencesHasBeenSet; }
  template <typename AudiencesT = Aws::Vector<Aws::String>>
  void SetAudiences(AudiencesT&& value) {
    m_audiencesHasBeenSet = true;
    m_audiences = std::forward<AudiencesT>(value);
  }
  template <typename AudiencesT = Aws::Vector<Aws::String>>
  SvidCredentialProvider& WithAudiences(AudiencesT&& value) {
    SetAudiences(std::forward<AudiencesT>(value));
    return *this;
  }
  template <typename AudiencesT = Aws::String>
  SvidCredentialProvider& AddAudiences(AudiencesT&& value) {
    m_audiencesHasBeenSet = true;
    m_audiences.emplace_back(std::forward<AudiencesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cryptographic algorithm to use for signing the JSON Web Token (JWT).
   * Valid values:</p> <ul> <li> <p> <code>RS256</code> - RSA with SHA-256</p> </li>
   * <li> <p> <code>ES384</code> - ECDSA using the P-384 curve with SHA-384</p> </li>
   * </ul>
   */
  inline SvidSigningAlgorithm GetSigningAlgorithm() const { return m_signingAlgorithm; }
  inline bool SigningAlgorithmHasBeenSet() const { return m_signingAlgorithmHasBeenSet; }
  inline void SetSigningAlgorithm(SvidSigningAlgorithm value) {
    m_signingAlgorithmHasBeenSet = true;
    m_signingAlgorithm = value;
  }
  inline SvidCredentialProvider& WithSigningAlgorithm(SvidSigningAlgorithm value) {
    SetSigningAlgorithm(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_audiences;

  SvidSigningAlgorithm m_signingAlgorithm{SvidSigningAlgorithm::NOT_SET};
  bool m_audiencesHasBeenSet = false;
  bool m_signingAlgorithmHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
