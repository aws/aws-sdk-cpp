/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mwaa-serverless/MWAAServerless_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MWAAServerless {
namespace Model {

/**
 * <p>Describes the identity context that a workflow or workflow run carries in
 * addition to the execution role. For a workflow, Amazon Managed Workflows for
 * Apache Airflow Serverless returns this information only when the workflow has
 * <code>OnBehalfOf</code> set to <code>ORIGIN_IDENTITY</code>. For a workflow run,
 * Amazon Managed Workflows for Apache Airflow Serverless returns this information
 * only when the run executes with identity context, whatever the
 * <code>OnBehalfOf</code> value of the workflow is.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mwaa-serverless-2024-07-26/OnBehalfOfDetails">AWS
 * API Reference</a></p>
 */
class OnBehalfOfDetails {
 public:
  AWS_MWAASERVERLESS_API OnBehalfOfDetails() = default;
  AWS_MWAASERVERLESS_API OnBehalfOfDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_MWAASERVERLESS_API OnBehalfOfDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MWAASERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The display identifier from the identity context that the workflow or
   * workflow run carries, such as an email address or user ID.</p>
   */
  inline const Aws::String& GetSubject() const { return m_subject; }
  inline bool SubjectHasBeenSet() const { return m_subjectHasBeenSet; }
  template <typename SubjectT = Aws::String>
  void SetSubject(SubjectT&& value) {
    m_subjectHasBeenSet = true;
    m_subject = std::forward<SubjectT>(value);
  }
  template <typename SubjectT = Aws::String>
  OnBehalfOfDetails& WithSubject(SubjectT&& value) {
    SetSubject(std::forward<SubjectT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_subject;
  bool m_subjectHasBeenSet = false;
};

}  // namespace Model
}  // namespace MWAAServerless
}  // namespace Aws
