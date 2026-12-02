/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sts/STSErrors.h>
#include <aws/sts/model/InvalidAttestationDocumentException.h>
#include <aws/sts/model/InvalidWorkloadIdentityConfigurationException.h>
#include <aws/sts/model/ResourceNotFoundException.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::STS;
using namespace Aws::STS::Model;

namespace Aws {
namespace STS {
template <>
AWS_STS_API ResourceNotFoundException STSError::GetModeledError() {
  assert(this->GetErrorType() == STSErrors::RESOURCE_NOT_FOUND);
  return ResourceNotFoundException(this->GetXmlPayload().GetRootElement());
}

template <>
AWS_STS_API InvalidWorkloadIdentityConfigurationException STSError::GetModeledError() {
  assert(this->GetErrorType() == STSErrors::INVALID_WORKLOAD_IDENTITY_CONFIGURATION);
  return InvalidWorkloadIdentityConfigurationException(this->GetXmlPayload().GetRootElement());
}

template <>
AWS_STS_API InvalidAttestationDocumentException STSError::GetModeledError() {
  assert(this->GetErrorType() == STSErrors::INVALID_ATTESTATION_DOCUMENT);
  return InvalidAttestationDocumentException(this->GetXmlPayload().GetRootElement());
}

namespace STSErrorMapper {

static const int PACKED_POLICY_TOO_LARGE_HASH = HashingUtils::HashString("PackedPolicyTooLarge");
static const int I_D_P_COMMUNICATION_ERROR_HASH = HashingUtils::HashString("IDPCommunicationError");
static const int INVALID_WORKLOAD_IDENTITY_CONFIGURATION_HASH = HashingUtils::HashString("InvalidWorkloadIdentityConfiguration");
static const int SESSION_DURATION_ESCALATION_HASH = HashingUtils::HashString("SessionDurationEscalationException");
static const int INVALID_CONTEXT_ASSERTION_HASH = HashingUtils::HashString("InvalidContextAssertion");
static const int MALFORMED_CERTIFICATE_SIGNING_REQUEST_HASH = HashingUtils::HashString("MalformedCertificateSigningRequestException");
static const int EXPIRED_TOKEN_HASH = HashingUtils::HashString("ExpiredTokenException");
static const int SIGNER_NOT_CONFIGURED_HASH = HashingUtils::HashString("SignerNotConfiguredException");
static const int INSUFFICIENT_SESSION_LIFETIME_HASH = HashingUtils::HashString("InsufficientSessionLifetime");
static const int J_W_T_PAYLOAD_SIZE_EXCEEDED_HASH = HashingUtils::HashString("JWTPayloadSizeExceededException");
static const int INVALID_AUTHORIZATION_MESSAGE_HASH = HashingUtils::HashString("InvalidAuthorizationMessageException");
static const int INVALID_ATTESTATION_DOCUMENT_HASH = HashingUtils::HashString("InvalidAttestationDocument");
static const int REGION_DISABLED_HASH = HashingUtils::HashString("RegionDisabledException");
static const int INVALID_SUBJECT_CREDENTIALS_HASH = HashingUtils::HashString("InvalidSubjectCredentials");
static const int MALFORMED_POLICY_DOCUMENT_HASH = HashingUtils::HashString("MalformedPolicyDocument");
static const int I_D_P_REJECTED_CLAIM_HASH = HashingUtils::HashString("IDPRejectedClaim");
static const int REGIONAL_SIGNER_UNAVAILABLE_HASH = HashingUtils::HashString("RegionalSignerUnavailableException");
static const int EXPIRED_TRADE_IN_TOKEN_HASH = HashingUtils::HashString("ExpiredTradeInTokenException");
static const int OUTBOUND_WEB_IDENTITY_FEDERATION_DISABLED_HASH =
    HashingUtils::HashString("OutboundWebIdentityFederationDisabledException");
static const int INVALID_IDENTITY_TOKEN_HASH = HashingUtils::HashString("InvalidIdentityToken");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == PACKED_POLICY_TOO_LARGE_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::PACKED_POLICY_TOO_LARGE), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == I_D_P_COMMUNICATION_ERROR_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::I_D_P_COMMUNICATION_ERROR), RetryableType::RETRYABLE);
  } else if (hashCode == INVALID_WORKLOAD_IDENTITY_CONFIGURATION_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::INVALID_WORKLOAD_IDENTITY_CONFIGURATION), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == SESSION_DURATION_ESCALATION_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::SESSION_DURATION_ESCALATION), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INVALID_CONTEXT_ASSERTION_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::INVALID_CONTEXT_ASSERTION), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == MALFORMED_CERTIFICATE_SIGNING_REQUEST_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::MALFORMED_CERTIFICATE_SIGNING_REQUEST), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == EXPIRED_TOKEN_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::EXPIRED_TOKEN), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == SIGNER_NOT_CONFIGURED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::SIGNER_NOT_CONFIGURED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INSUFFICIENT_SESSION_LIFETIME_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::INSUFFICIENT_SESSION_LIFETIME), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == J_W_T_PAYLOAD_SIZE_EXCEEDED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::J_W_T_PAYLOAD_SIZE_EXCEEDED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INVALID_AUTHORIZATION_MESSAGE_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::INVALID_AUTHORIZATION_MESSAGE), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INVALID_ATTESTATION_DOCUMENT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::INVALID_ATTESTATION_DOCUMENT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == REGION_DISABLED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::REGION_DISABLED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INVALID_SUBJECT_CREDENTIALS_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::INVALID_SUBJECT_CREDENTIALS), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == MALFORMED_POLICY_DOCUMENT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::MALFORMED_POLICY_DOCUMENT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == I_D_P_REJECTED_CLAIM_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::I_D_P_REJECTED_CLAIM), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == REGIONAL_SIGNER_UNAVAILABLE_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::REGIONAL_SIGNER_UNAVAILABLE), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == EXPIRED_TRADE_IN_TOKEN_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::EXPIRED_TRADE_IN_TOKEN), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == OUTBOUND_WEB_IDENTITY_FEDERATION_DISABLED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::OUTBOUND_WEB_IDENTITY_FEDERATION_DISABLED),
                                RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INVALID_IDENTITY_TOKEN_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(STSErrors::INVALID_IDENTITY_TOKEN), RetryableType::NOT_RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace STSErrorMapper
}  // namespace STS
}  // namespace Aws
