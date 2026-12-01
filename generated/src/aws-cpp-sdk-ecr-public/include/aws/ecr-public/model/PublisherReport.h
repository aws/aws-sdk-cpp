/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/PublisherReportGranularity.h>
#include <aws/ecr-public/model/PublisherReportPeriod.h>
#include <aws/ecr-public/model/PublisherReportType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ECRPublic {
namespace Model {

/**
 * <p>An object that describes a publisher report for a public
 * registry.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/PublisherReport">AWS
 * API Reference</a></p>
 */
class PublisherReport {
 public:
  AWS_ECRPUBLIC_API PublisherReport() = default;
  AWS_ECRPUBLIC_API PublisherReport(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API PublisherReport& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the report. Use this ID with
   * <code>GetDownloadUrlForPublisherReport</code> to download the report.</p>
   */
  inline const Aws::String& GetReportId() const { return m_reportId; }
  inline bool ReportIdHasBeenSet() const { return m_reportIdHasBeenSet; }
  template <typename ReportIdT = Aws::String>
  void SetReportId(ReportIdT&& value) {
    m_reportIdHasBeenSet = true;
    m_reportId = std::forward<ReportIdT>(value);
  }
  template <typename ReportIdT = Aws::String>
  PublisherReport& WithReportId(ReportIdT&& value) {
    SetReportId(std::forward<ReportIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the report. Valid values:</p> <ul> <li> <p> <code>SUMMARY</code>:
   * The number of pulls and version checks for each image.</p> </li> <li> <p>
   * <code>TRENDS</code>: The same counts for each image, broken down by the country,
   * cloud provider, client, domain and company of the puller.</p> </li> </ul>
   */
  inline PublisherReportType GetReportType() const { return m_reportType; }
  inline bool ReportTypeHasBeenSet() const { return m_reportTypeHasBeenSet; }
  inline void SetReportType(PublisherReportType value) {
    m_reportTypeHasBeenSet = true;
    m_reportType = value;
  }
  inline PublisherReport& WithReportType(PublisherReportType value) {
    SetReportType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time period that the report covers. Valid values:</p> <ul> <li> <p>
   * <code>WEEKLY</code>: Each report covers one week, from Monday to Sunday.</p>
   * </li> <li> <p> <code>MONTHLY</code>: Each report covers one calendar month.</p>
   * </li> </ul>
   */
  inline PublisherReportGranularity GetGranularity() const { return m_granularity; }
  inline bool GranularityHasBeenSet() const { return m_granularityHasBeenSet; }
  inline void SetGranularity(PublisherReportGranularity value) {
    m_granularityHasBeenSet = true;
    m_granularity = value;
  }
  inline PublisherReport& WithGranularity(PublisherReportGranularity value) {
    SetGranularity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The first and last dates of the time period that the report covers.</p>
   */
  inline const PublisherReportPeriod& GetPeriod() const { return m_period; }
  inline bool PeriodHasBeenSet() const { return m_periodHasBeenSet; }
  template <typename PeriodT = PublisherReportPeriod>
  void SetPeriod(PeriodT&& value) {
    m_periodHasBeenSet = true;
    m_period = std::forward<PeriodT>(value);
  }
  template <typename PeriodT = PublisherReportPeriod>
  PublisherReport& WithPeriod(PeriodT&& value) {
    SetPeriod(std::forward<PeriodT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The size of the compressed report file, in bytes.</p>
   */
  inline long long GetSizeInBytes() const { return m_sizeInBytes; }
  inline bool SizeInBytesHasBeenSet() const { return m_sizeInBytesHasBeenSet; }
  inline void SetSizeInBytes(long long value) {
    m_sizeInBytesHasBeenSet = true;
    m_sizeInBytes = value;
  }
  inline PublisherReport& WithSizeInBytes(long long value) {
    SetSizeInBytes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the report was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  PublisherReport& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_reportId;

  PublisherReportType m_reportType{PublisherReportType::NOT_SET};

  PublisherReportGranularity m_granularity{PublisherReportGranularity::NOT_SET};

  PublisherReportPeriod m_period;

  long long m_sizeInBytes{0};

  Aws::Utils::DateTime m_createdAt{};
  bool m_reportIdHasBeenSet = false;
  bool m_reportTypeHasBeenSet = false;
  bool m_granularityHasBeenSet = false;
  bool m_periodHasBeenSet = false;
  bool m_sizeInBytesHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
