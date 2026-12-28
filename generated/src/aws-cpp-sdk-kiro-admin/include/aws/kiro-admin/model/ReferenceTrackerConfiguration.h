/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/RecommendationsWithReferencesPreference.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {

/**
 * <p>The configuration for code suggestions that match publicly available
 * code.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/ReferenceTrackerConfiguration">AWS
 * API Reference</a></p>
 */
class ReferenceTrackerConfiguration {
 public:
  AWS_KIROADMIN_API ReferenceTrackerConfiguration() = default;
  AWS_KIROADMIN_API ReferenceTrackerConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API ReferenceTrackerConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Whether Kiro returns code suggestions that match public code and include a
   * reference to it.</p> <ul> <li><code>ALLOW</code> - Return these suggestions,
   * with their references.</li> <li><code>BLOCK</code> - Don't return these
   * suggestions.</li> </ul>
   */
  inline RecommendationsWithReferencesPreference GetRecommendationsWithReferences() const { return m_recommendationsWithReferences; }
  inline bool RecommendationsWithReferencesHasBeenSet() const { return m_recommendationsWithReferencesHasBeenSet; }
  inline void SetRecommendationsWithReferences(RecommendationsWithReferencesPreference value) {
    m_recommendationsWithReferencesHasBeenSet = true;
    m_recommendationsWithReferences = value;
  }
  inline ReferenceTrackerConfiguration& WithRecommendationsWithReferences(RecommendationsWithReferencesPreference value) {
    SetRecommendationsWithReferences(value);
    return *this;
  }
  ///@}
 private:
  RecommendationsWithReferencesPreference m_recommendationsWithReferences{RecommendationsWithReferencesPreference::NOT_SET};
  bool m_recommendationsWithReferencesHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
