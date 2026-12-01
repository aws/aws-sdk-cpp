/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/GitProvider.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>A Git provider account that is connected to your AWS account.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GitConnectionSummary">AWS
 * API Reference</a></p>
 */
class GitConnectionSummary {
 public:
  AWS_AMPLIFYGEN3_API GitConnectionSummary() = default;
  AWS_AMPLIFYGEN3_API GitConnectionSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API GitConnectionSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Git provider.</p>
   */
  inline GitProvider GetProvider() const { return m_provider; }
  inline bool ProviderHasBeenSet() const { return m_providerHasBeenSet; }
  inline void SetProvider(GitProvider value) {
    m_providerHasBeenSet = true;
    m_provider = value;
  }
  inline GitConnectionSummary& WithProvider(GitProvider value) {
    SetProvider(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The account that the Git connection is for. The value depends on the
   * provider:</p> <ul> <li> <p>For GitHub, this is the user or organization
   * name.</p> </li> <li> <p>For GitLab, this is the user name.</p> </li> </ul>
   */
  inline const Aws::String& GetOwner() const { return m_owner; }
  inline bool OwnerHasBeenSet() const { return m_ownerHasBeenSet; }
  template <typename OwnerT = Aws::String>
  void SetOwner(OwnerT&& value) {
    m_ownerHasBeenSet = true;
    m_owner = std::forward<OwnerT>(value);
  }
  template <typename OwnerT = Aws::String>
  GitConnectionSummary& WithOwner(OwnerT&& value) {
    SetOwner(std::forward<OwnerT>(value));
    return *this;
  }
  ///@}
 private:
  GitProvider m_provider{GitProvider::NOT_SET};

  Aws::String m_owner;
  bool m_providerHasBeenSet = false;
  bool m_ownerHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
