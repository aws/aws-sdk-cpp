/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AfterContactWorkMode.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Connect {
namespace Model {

/**
 * <p>Configuration settings for after contact work (ACW). These settings specify
 * whether ACW begins when a contact ends, and how long it lasts.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AfterContactWorkConfig">AWS
 * API Reference</a></p>
 */
class AfterContactWorkConfig {
 public:
  AWS_CONNECT_API AfterContactWorkConfig() = default;
  AWS_CONNECT_API AfterContactWorkConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AfterContactWorkConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies how after contact work (ACW) begins when a contact ends.</p> <ul>
   * <li> <p> <code>ON</code> – ACW starts automatically when the contact ends. ACW
   * ends when the agent closes the contact. If
   * <code>AfterContactWorkTimeLimit</code> is greater than 0, ACW also ends when
   * that limit elapses.</p> </li> <li> <p> <code>OFF</code> – ACW does not start.
   * The agent becomes available for the next contact when the contact ends, and
   * <code>AfterContactWorkTimeLimit</code> is not applied.</p> </li> <li> <p>
   * <code>ON_DEMAND</code> – ACW does not start automatically. The agent becomes
   * available for the next contact, but can request ACW for the contact that ended.
   * <code>AfterContactWorkTimeLimit</code> applies to ACW that the agent
   * requests.</p> </li> </ul> <p>If you don't specify a mode, the default is
   * <code>ON</code>.</p>
   */
  inline AfterContactWorkMode GetAfterContactWorkMode() const { return m_afterContactWorkMode; }
  inline bool AfterContactWorkModeHasBeenSet() const { return m_afterContactWorkModeHasBeenSet; }
  inline void SetAfterContactWorkMode(AfterContactWorkMode value) {
    m_afterContactWorkModeHasBeenSet = true;
    m_afterContactWorkMode = value;
  }
  inline AfterContactWorkConfig& WithAfterContactWorkMode(AfterContactWorkMode value) {
    SetAfterContactWorkMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The after contact work (ACW) timeout duration in seconds. Minimum: 1 second.
   * Maximum: 2,000,000 seconds (24 days). For the CHAT channel, the maximum for a
   * specific duration is 5,400 seconds (90 minutes); higher values end ACW after 90
   * minutes. For all channels, including chat, you can enter 0 for an indefinite
   * amount of time, meaning agents must manually choose to end ACW.</p> <p>This
   * value applies when <code>AfterContactWorkMode</code> is <code>ON</code>, and to
   * ACW that the agent requests when the mode is <code>ON_DEMAND</code>. It is not
   * applied when the mode is <code>OFF</code>.</p> <p>This parameter is optional. If
   * you omit it in an <code>UpdateUserConfig</code> request, the stored value is
   * unchanged. If you omit it in a <code>CreateUser</code> request, it is set to
   * 0.</p>  <p>Newer Amazon Web Services SDK for Go v2, Rust, and Kotlin
   * versions model this parameter as optional. Upgrading to one of these versions
   * can cause compile errors in existing code.</p> <ul> <li> <p>Amazon Web Services
   * SDK for Go v2 – The field type changes from <code>int32</code> to
   * <code>*int32</code>. Set it with <code>aws.Int32(n)</code> and read it with
   * <code>aws.ToInt32</code>.</p> </li> <li> <p>Amazon Web Services SDK for Rust –
   * The accessor returns <code>Option&lt;i32&gt;</code> instead of <code>i32</code>.
   * Builder calls are unchanged. Handle the returned value, for example with
   * <code>unwrap_or(0)</code>.</p> </li> <li> <p>Amazon Web Services SDK for Kotlin
   * – The property type changes from <code>Int</code> to <code>Int?</code>.
   * Assignments are unchanged. Handle the returned value, for example with <code>?:
   * 0</code>.</p> </li> </ul> <p>The Amazon Web Services SDKs for Java, Python,
   * JavaScript, and .NET, and the Amazon Web Services CLI, are not affected.</p>
   *  <p>We recommend that you set <code>AfterContactWorkTimeLimit</code>
   * explicitly when you want a specific value, including 0 for indefinite ACW time.
   * Treat a missing value in a response as not set.</p>
   */
  inline int GetAfterContactWorkTimeLimit() const { return m_afterContactWorkTimeLimit; }
  inline bool AfterContactWorkTimeLimitHasBeenSet() const { return m_afterContactWorkTimeLimitHasBeenSet; }
  inline void SetAfterContactWorkTimeLimit(int value) {
    m_afterContactWorkTimeLimitHasBeenSet = true;
    m_afterContactWorkTimeLimit = value;
  }
  inline AfterContactWorkConfig& WithAfterContactWorkTimeLimit(int value) {
    SetAfterContactWorkTimeLimit(value);
    return *this;
  }
  ///@}
 private:
  AfterContactWorkMode m_afterContactWorkMode{AfterContactWorkMode::NOT_SET};

  int m_afterContactWorkTimeLimit{0};
  bool m_afterContactWorkModeHasBeenSet = false;
  bool m_afterContactWorkTimeLimitHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
