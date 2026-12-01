/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/DatasetSourceType.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>The dataset a run tested. Runs of one experiment can test different
 * datasets.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ExperimentRunDataset">AWS
 * API Reference</a></p>
 */
class ExperimentRunDataset {
 public:
  AWS_CLOUDWATCHOMNI_API ExperimentRunDataset() = default;
  AWS_CLOUDWATCHOMNI_API ExperimentRunDataset(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ExperimentRunDataset& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Where the dataset comes from.</p>
   */
  inline DatasetSourceType GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  inline void SetSource(DatasetSourceType value) {
    m_sourceHasBeenSet = true;
    m_source = value;
  }
  inline ExperimentRunDataset& WithSource(DatasetSourceType value) {
    SetSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the dataset, from 1 to 256 characters. Required for AGENTCORE
   * datasets. FILE and OTHER datasets require an id or a name
   * (DATASET_ID_REQUIRED).</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  ExperimentRunDataset& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the dataset, from 1 to 256 characters. FILE and OTHER datasets
   * require an id or a name.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  ExperimentRunDataset& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the dataset. For AGENTCORE datasets, a published version
   * number. Required for hosted runs (FIELD_REQUIRED without it), and DRAFT is
   * rejected. Optional and informational for reported runs.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  ExperimentRunDataset& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases the run will report. Cases that are never reported count
   * as not run. Output only for hosted runs.</p>
   */
  inline int64_t GetCaseCount() const { return m_caseCount; }
  inline bool CaseCountHasBeenSet() const { return m_caseCountHasBeenSet; }
  inline void SetCaseCount(int64_t value) {
    m_caseCountHasBeenSet = true;
    m_caseCount = value;
  }
  inline ExperimentRunDataset& WithCaseCount(int64_t value) {
    SetCaseCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A SHA-256 hash of the dataset's content, in the form sha256:&lt;64 hex
   * digits&gt;. Output only for hosted runs.</p>
   */
  inline const Aws::String& GetContentHash() const { return m_contentHash; }
  inline bool ContentHashHasBeenSet() const { return m_contentHashHasBeenSet; }
  template <typename ContentHashT = Aws::String>
  void SetContentHash(ContentHashT&& value) {
    m_contentHashHasBeenSet = true;
    m_contentHash = std::forward<ContentHashT>(value);
  }
  template <typename ContentHashT = Aws::String>
  ExperimentRunDataset& WithContentHash(ContentHashT&& value) {
    SetContentHash(std::forward<ContentHashT>(value));
    return *this;
  }
  ///@}
 private:
  DatasetSourceType m_source{DatasetSourceType::NOT_SET};

  Aws::String m_id;

  Aws::String m_name;

  Aws::String m_version;

  int64_t m_caseCount{0};

  Aws::String m_contentHash;
  bool m_sourceHasBeenSet = false;
  bool m_idHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_caseCountHasBeenSet = false;
  bool m_contentHashHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
