/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/CrawlerProvisioningStatus.h>
#include <aws/glue/model/ErrorDetail.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Glue {
namespace Model {

/**
 * <p>Details of a crawler that Glue creates and manages to synchronize a federated
 * catalog.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/glue-2017-03-31/ManagedCrawlerDetails">AWS
 * API Reference</a></p>
 */
class ManagedCrawlerDetails {
 public:
  AWS_GLUE_API ManagedCrawlerDetails() = default;
  AWS_GLUE_API ManagedCrawlerDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API ManagedCrawlerDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the managed crawler.</p>
   */
  inline const Aws::String& GetCrawlerArn() const { return m_crawlerArn; }
  inline bool CrawlerArnHasBeenSet() const { return m_crawlerArnHasBeenSet; }
  template <typename CrawlerArnT = Aws::String>
  void SetCrawlerArn(CrawlerArnT&& value) {
    m_crawlerArnHasBeenSet = true;
    m_crawlerArn = std::forward<CrawlerArnT>(value);
  }
  template <typename CrawlerArnT = Aws::String>
  ManagedCrawlerDetails& WithCrawlerArn(CrawlerArnT&& value) {
    SetCrawlerArn(std::forward<CrawlerArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provisioning status of the managed crawler: <code>PROVISIONING</code>,
   * <code>PROVISIONED</code>, or <code>FAILED</code>.</p>
   */
  inline CrawlerProvisioningStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(CrawlerProvisioningStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ManagedCrawlerDetails& WithStatus(CrawlerProvisioningStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The error that occurred when provisioning the managed crawler failed.</p>
   */
  inline const ErrorDetail& GetError() const { return m_error; }
  inline bool ErrorHasBeenSet() const { return m_errorHasBeenSet; }
  template <typename ErrorT = ErrorDetail>
  void SetError(ErrorT&& value) {
    m_errorHasBeenSet = true;
    m_error = std::forward<ErrorT>(value);
  }
  template <typename ErrorT = ErrorDetail>
  ManagedCrawlerDetails& WithError(ErrorT&& value) {
    SetError(std::forward<ErrorT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_crawlerArn;

  CrawlerProvisioningStatus m_status{CrawlerProvisioningStatus::NOT_SET};

  ErrorDetail m_error;
  bool m_crawlerArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_errorHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
