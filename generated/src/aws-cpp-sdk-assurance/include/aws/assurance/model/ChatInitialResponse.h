/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

class ChatInitialResponse {
 public:
  AWS_ASSURANCE_API ChatInitialResponse() = default;
  AWS_ASSURANCE_API ChatInitialResponse(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API ChatInitialResponse& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API ChatInitialResponse(const Http::HeaderValueCollection& responseHeaders);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the session. If you omitted <code>sessionId</code> in the request,
   * use this value to continue the session in subsequent calls.</p>
   */
  inline const Aws::String& GetSessionId() const { return m_sessionId; }
  inline bool SessionIdHasBeenSet() const { return m_sessionIdHasBeenSet; }
  template <typename SessionIdT = Aws::String>
  void SetSessionId(SessionIdT&& value) {
    m_sessionIdHasBeenSet = true;
    m_sessionId = std::forward<SessionIdT>(value);
  }
  template <typename SessionIdT = Aws::String>
  ChatInitialResponse& WithSessionId(SessionIdT&& value) {
    SetSessionId(std::forward<SessionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated sequence number for this session. Pass this value as
   * <code>expectedSequenceNumber</code> on your next call.</p>
   */
  inline long long GetSequenceNumber() const { return m_sequenceNumber; }
  inline bool SequenceNumberHasBeenSet() const { return m_sequenceNumberHasBeenSet; }
  inline void SetSequenceNumber(long long value) {
    m_sequenceNumberHasBeenSet = true;
    m_sequenceNumber = value;
  }
  inline ChatInitialResponse& WithSequenceNumber(long long value) {
    SetSequenceNumber(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_sessionId;

  long long m_sequenceNumber{0};
  bool m_sessionIdHasBeenSet = false;
  bool m_sequenceNumberHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
