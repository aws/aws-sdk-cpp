/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/omics/Omics_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Omics {
namespace Model {

/**
 * <p>The log stream Amazon Resource Names (ARNs) for the run.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/omics-2022-11-28/RunLogLocation">AWS
 * API Reference</a></p>
 */
class RunLogLocation {
 public:
  AWS_OMICS_API RunLogLocation() = default;
  AWS_OMICS_API RunLogLocation(Aws::Utils::Json::JsonView jsonValue);
  AWS_OMICS_API RunLogLocation& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_OMICS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The log stream ARN for the engine log.</p>
   */
  inline const Aws::String& GetEngineLogStream() const { return m_engineLogStream; }
  inline bool EngineLogStreamHasBeenSet() const { return m_engineLogStreamHasBeenSet; }
  template <typename EngineLogStreamT = Aws::String>
  void SetEngineLogStream(EngineLogStreamT&& value) {
    m_engineLogStreamHasBeenSet = true;
    m_engineLogStream = std::forward<EngineLogStreamT>(value);
  }
  template <typename EngineLogStreamT = Aws::String>
  RunLogLocation& WithEngineLogStream(EngineLogStreamT&& value) {
    SetEngineLogStream(std::forward<EngineLogStreamT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The log stream ARN for the run log.</p>
   */
  inline const Aws::String& GetRunLogStream() const { return m_runLogStream; }
  inline bool RunLogStreamHasBeenSet() const { return m_runLogStreamHasBeenSet; }
  template <typename RunLogStreamT = Aws::String>
  void SetRunLogStream(RunLogStreamT&& value) {
    m_runLogStreamHasBeenSet = true;
    m_runLogStream = std::forward<RunLogStreamT>(value);
  }
  template <typename RunLogStreamT = Aws::String>
  RunLogLocation& WithRunLogStream(RunLogStreamT&& value) {
    SetRunLogStream(std::forward<RunLogStreamT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The log stream ARN for the run manifest. This value is usually available
   * within seconds after <code>GetRun</code> returns <code>COMPLETED</code>,
   * <code>FAILED</code>, or <code>CANCELLED</code>, and almost always within 2
   * minutes. If you need the value, call <code>GetRun</code> again with backoff and
   * a time limit, such as 5 minutes. A run might end without a value, for example,
   * when its log level is <code>OFF</code>. Runs that ended before this field was
   * available have no value.</p>
   */
  inline const Aws::String& GetManifestLogStream() const { return m_manifestLogStream; }
  inline bool ManifestLogStreamHasBeenSet() const { return m_manifestLogStreamHasBeenSet; }
  template <typename ManifestLogStreamT = Aws::String>
  void SetManifestLogStream(ManifestLogStreamT&& value) {
    m_manifestLogStreamHasBeenSet = true;
    m_manifestLogStream = std::forward<ManifestLogStreamT>(value);
  }
  template <typename ManifestLogStreamT = Aws::String>
  RunLogLocation& WithManifestLogStream(ManifestLogStreamT&& value) {
    SetManifestLogStream(std::forward<ManifestLogStreamT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_engineLogStream;

  Aws::String m_runLogStream;

  Aws::String m_manifestLogStream;
  bool m_engineLogStreamHasBeenSet = false;
  bool m_runLogStreamHasBeenSet = false;
  bool m_manifestLogStreamHasBeenSet = false;
};

}  // namespace Model
}  // namespace Omics
}  // namespace Aws
