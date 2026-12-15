/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda-access/CODAAccess_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CODAAccess {
namespace Model {

/**
 * <p>A context assertion and the context provider that issued it. Pass the two
 * values together as an entry of <code>ProvidedContexts</code> on AssumeRole,
 * under the same member names.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-access-2026-10-07/ProvidedContext">AWS
 * API Reference</a></p>
 */
class ProvidedContext {
 public:
  AWS_CODAACCESS_API ProvidedContext() = default;
  AWS_CODAACCESS_API ProvidedContext(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODAACCESS_API ProvidedContext& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODAACCESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the IAM CODA context provider for STS.</p>
   */
  inline const Aws::String& GetProviderArn() const { return m_providerArn; }
  inline bool ProviderArnHasBeenSet() const { return m_providerArnHasBeenSet; }
  template <typename ProviderArnT = Aws::String>
  void SetProviderArn(ProviderArnT&& value) {
    m_providerArnHasBeenSet = true;
    m_providerArn = std::forward<ProviderArnT>(value);
  }
  template <typename ProviderArnT = Aws::String>
  ProvidedContext& WithProviderArn(ProviderArnT&& value) {
    SetProviderArn(std::forward<ProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The signed, opaque assertion. Pass it through unaltered; any change
   * invalidates it.</p>
   */
  inline const Aws::String& GetContextAssertion() const { return m_contextAssertion; }
  inline bool ContextAssertionHasBeenSet() const { return m_contextAssertionHasBeenSet; }
  template <typename ContextAssertionT = Aws::String>
  void SetContextAssertion(ContextAssertionT&& value) {
    m_contextAssertionHasBeenSet = true;
    m_contextAssertion = std::forward<ContextAssertionT>(value);
  }
  template <typename ContextAssertionT = Aws::String>
  ProvidedContext& WithContextAssertion(ContextAssertionT&& value) {
    SetContextAssertion(std::forward<ContextAssertionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_providerArn;

  Aws::String m_contextAssertion;
  bool m_providerArnHasBeenSet = false;
  bool m_contextAssertionHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODAAccess
}  // namespace Aws
