/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/medialive/MediaLive_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MediaLive {
namespace Model {

/**
 * Dolby Vision Profile 8.4 is the HLG-based variant of Dolby Vision Profile 8.
Two
 * signaling forms exist, depending on whether or not to support SDR backward
 * compatibility, selected by the `alternative_transfer_function` field in
 * H265Settings.<p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/medialive-2017-10-14/DolbyVision84Settings">AWS
 * API Reference</a></p>
 */
class DolbyVision84Settings {
 public:
  AWS_MEDIALIVE_API DolbyVision84Settings() = default;
  AWS_MEDIALIVE_API DolbyVision84Settings(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API DolbyVision84Settings& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
