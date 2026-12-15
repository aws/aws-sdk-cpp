/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appstream/AppStream_EXPORTS.h>
#include <aws/appstream/model/NetworkOptimizerStatus.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace AppStream {
namespace Model {

/**
 * <p>Describes the network optimization configuration for a stack. When network
 * optimization is enabled, WorkSpaces Applications automatically routes streaming
 * traffic over the AWS global network if the connection can benefit. Traffic may
 * be routed through other AWS Regions, including commercial and opt-in
 * Regions.</p> <p>If you don't specify a network optimization configuration for a
 * stack, the AWS default applies. The AWS default is currently
 * disabled.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appstream-2016-12-01/NetworkOptimizerConfiguration">AWS
 * API Reference</a></p>
 */
class NetworkOptimizerConfiguration {
 public:
  AWS_APPSTREAM_API NetworkOptimizerConfiguration() = default;
  AWS_APPSTREAM_API NetworkOptimizerConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_APPSTREAM_API NetworkOptimizerConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_APPSTREAM_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Specifies whether network optimization is enabled for the stack. ENABLED
   * corresponds to Always on in the console, and DISABLED corresponds to Always
   * off.</p>
   */
  inline NetworkOptimizerStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(NetworkOptimizerStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline NetworkOptimizerConfiguration& WithStatus(NetworkOptimizerStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  NetworkOptimizerStatus m_status{NetworkOptimizerStatus::NOT_SET};
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppStream
}  // namespace Aws
