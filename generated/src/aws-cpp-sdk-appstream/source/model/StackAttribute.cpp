/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appstream/model/StackAttribute.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppStream {
namespace Model {
namespace StackAttributeMapper {

static const int STORAGE_CONNECTORS_HASH = HashingUtils::HashString("STORAGE_CONNECTORS");
static const int STORAGE_CONNECTOR_HOMEFOLDERS_HASH = HashingUtils::HashString("STORAGE_CONNECTOR_HOMEFOLDERS");
static const int STORAGE_CONNECTOR_GOOGLE_DRIVE_HASH = HashingUtils::HashString("STORAGE_CONNECTOR_GOOGLE_DRIVE");
static const int STORAGE_CONNECTOR_ONE_DRIVE_HASH = HashingUtils::HashString("STORAGE_CONNECTOR_ONE_DRIVE");
static const int REDIRECT_URL_HASH = HashingUtils::HashString("REDIRECT_URL");
static const int FEEDBACK_URL_HASH = HashingUtils::HashString("FEEDBACK_URL");
static const int THEME_NAME_HASH = HashingUtils::HashString("THEME_NAME");
static const int USER_SETTINGS_HASH = HashingUtils::HashString("USER_SETTINGS");
static const int EMBED_HOST_DOMAINS_HASH = HashingUtils::HashString("EMBED_HOST_DOMAINS");
static const int IAM_ROLE_ARN_HASH = HashingUtils::HashString("IAM_ROLE_ARN");
static const int ACCESS_ENDPOINTS_HASH = HashingUtils::HashString("ACCESS_ENDPOINTS");
static const int STREAMING_EXPERIENCE_SETTINGS_HASH = HashingUtils::HashString("STREAMING_EXPERIENCE_SETTINGS");
static const int CONTENT_REDIRECTION_HASH = HashingUtils::HashString("CONTENT_REDIRECTION");
static const int WEB_AUTHN_REDIRECTION_HASH = HashingUtils::HashString("WEB_AUTHN_REDIRECTION");
static const int AGENT_ACCESS_CONFIG_HASH = HashingUtils::HashString("AGENT_ACCESS_CONFIG");
static const int AGENT_ACCESS_CONFIG_KMS_KEY_ARN_HASH = HashingUtils::HashString("AGENT_ACCESS_CONFIG_KMS_KEY_ARN");
static const int STORAGE_CONNECTOR_AUTHENTICATION_HASH = HashingUtils::HashString("STORAGE_CONNECTOR_AUTHENTICATION");
static const int NETWORK_OPTIMIZER_CONFIGURATION_HASH = HashingUtils::HashString("NETWORK_OPTIMIZER_CONFIGURATION");

StackAttribute GetStackAttributeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STORAGE_CONNECTORS_HASH) {
    return StackAttribute::STORAGE_CONNECTORS;
  } else if (hashCode == STORAGE_CONNECTOR_HOMEFOLDERS_HASH) {
    return StackAttribute::STORAGE_CONNECTOR_HOMEFOLDERS;
  } else if (hashCode == STORAGE_CONNECTOR_GOOGLE_DRIVE_HASH) {
    return StackAttribute::STORAGE_CONNECTOR_GOOGLE_DRIVE;
  } else if (hashCode == STORAGE_CONNECTOR_ONE_DRIVE_HASH) {
    return StackAttribute::STORAGE_CONNECTOR_ONE_DRIVE;
  } else if (hashCode == REDIRECT_URL_HASH) {
    return StackAttribute::REDIRECT_URL;
  } else if (hashCode == FEEDBACK_URL_HASH) {
    return StackAttribute::FEEDBACK_URL;
  } else if (hashCode == THEME_NAME_HASH) {
    return StackAttribute::THEME_NAME;
  } else if (hashCode == USER_SETTINGS_HASH) {
    return StackAttribute::USER_SETTINGS;
  } else if (hashCode == EMBED_HOST_DOMAINS_HASH) {
    return StackAttribute::EMBED_HOST_DOMAINS;
  } else if (hashCode == IAM_ROLE_ARN_HASH) {
    return StackAttribute::IAM_ROLE_ARN;
  } else if (hashCode == ACCESS_ENDPOINTS_HASH) {
    return StackAttribute::ACCESS_ENDPOINTS;
  } else if (hashCode == STREAMING_EXPERIENCE_SETTINGS_HASH) {
    return StackAttribute::STREAMING_EXPERIENCE_SETTINGS;
  } else if (hashCode == CONTENT_REDIRECTION_HASH) {
    return StackAttribute::CONTENT_REDIRECTION;
  } else if (hashCode == WEB_AUTHN_REDIRECTION_HASH) {
    return StackAttribute::WEB_AUTHN_REDIRECTION;
  } else if (hashCode == AGENT_ACCESS_CONFIG_HASH) {
    return StackAttribute::AGENT_ACCESS_CONFIG;
  } else if (hashCode == AGENT_ACCESS_CONFIG_KMS_KEY_ARN_HASH) {
    return StackAttribute::AGENT_ACCESS_CONFIG_KMS_KEY_ARN;
  } else if (hashCode == STORAGE_CONNECTOR_AUTHENTICATION_HASH) {
    return StackAttribute::STORAGE_CONNECTOR_AUTHENTICATION;
  } else if (hashCode == NETWORK_OPTIMIZER_CONFIGURATION_HASH) {
    return StackAttribute::NETWORK_OPTIMIZER_CONFIGURATION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<StackAttribute>(hashCode);
  }

  return StackAttribute::NOT_SET;
}

Aws::String GetNameForStackAttribute(StackAttribute enumValue) {
  switch (enumValue) {
    case StackAttribute::NOT_SET:
      return {};
    case StackAttribute::STORAGE_CONNECTORS:
      return "STORAGE_CONNECTORS";
    case StackAttribute::STORAGE_CONNECTOR_HOMEFOLDERS:
      return "STORAGE_CONNECTOR_HOMEFOLDERS";
    case StackAttribute::STORAGE_CONNECTOR_GOOGLE_DRIVE:
      return "STORAGE_CONNECTOR_GOOGLE_DRIVE";
    case StackAttribute::STORAGE_CONNECTOR_ONE_DRIVE:
      return "STORAGE_CONNECTOR_ONE_DRIVE";
    case StackAttribute::REDIRECT_URL:
      return "REDIRECT_URL";
    case StackAttribute::FEEDBACK_URL:
      return "FEEDBACK_URL";
    case StackAttribute::THEME_NAME:
      return "THEME_NAME";
    case StackAttribute::USER_SETTINGS:
      return "USER_SETTINGS";
    case StackAttribute::EMBED_HOST_DOMAINS:
      return "EMBED_HOST_DOMAINS";
    case StackAttribute::IAM_ROLE_ARN:
      return "IAM_ROLE_ARN";
    case StackAttribute::ACCESS_ENDPOINTS:
      return "ACCESS_ENDPOINTS";
    case StackAttribute::STREAMING_EXPERIENCE_SETTINGS:
      return "STREAMING_EXPERIENCE_SETTINGS";
    case StackAttribute::CONTENT_REDIRECTION:
      return "CONTENT_REDIRECTION";
    case StackAttribute::WEB_AUTHN_REDIRECTION:
      return "WEB_AUTHN_REDIRECTION";
    case StackAttribute::AGENT_ACCESS_CONFIG:
      return "AGENT_ACCESS_CONFIG";
    case StackAttribute::AGENT_ACCESS_CONFIG_KMS_KEY_ARN:
      return "AGENT_ACCESS_CONFIG_KMS_KEY_ARN";
    case StackAttribute::STORAGE_CONNECTOR_AUTHENTICATION:
      return "STORAGE_CONNECTOR_AUTHENTICATION";
    case StackAttribute::NETWORK_OPTIMIZER_CONFIGURATION:
      return "NETWORK_OPTIMIZER_CONFIGURATION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace StackAttributeMapper
}  // namespace Model
}  // namespace AppStream
}  // namespace Aws
