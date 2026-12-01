/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/qconnect/QConnect_EXPORTS.h>
#include <aws/qconnect/model/ContextConfigurationEntry.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace QConnect {
namespace Model {

/**
 * <p>Agent-level context configuration: the set of context sources plus list-level
 * settings such as the merged context size cap.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/qconnect-2020-10-19/ContextConfiguration">AWS
 * API Reference</a></p>
 */
class ContextConfiguration {
 public:
  AWS_QCONNECT_API ContextConfiguration() = default;
  AWS_QCONNECT_API ContextConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API ContextConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The context sources for the AI Agent. You can configure between 1 and 20
   * context sources.</p>
   */
  inline const Aws::Vector<ContextConfigurationEntry>& GetEntries() const { return m_entries; }
  inline bool EntriesHasBeenSet() const { return m_entriesHasBeenSet; }
  template <typename EntriesT = Aws::Vector<ContextConfigurationEntry>>
  void SetEntries(EntriesT&& value) {
    m_entriesHasBeenSet = true;
    m_entries = std::forward<EntriesT>(value);
  }
  template <typename EntriesT = Aws::Vector<ContextConfigurationEntry>>
  ContextConfiguration& WithEntries(EntriesT&& value) {
    SetEntries(std::forward<EntriesT>(value));
    return *this;
  }
  template <typename EntriesT = ContextConfigurationEntry>
  ContextConfiguration& AddEntries(EntriesT&& value) {
    m_entriesHasBeenSet = true;
    m_entries.emplace_back(std::forward<EntriesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Maximum size in characters of the merged context. Absent means the service
   * merged-context default of 150000 characters applies</p>
   */
  inline int GetMaxMergedContextCharacters() const { return m_maxMergedContextCharacters; }
  inline bool MaxMergedContextCharactersHasBeenSet() const { return m_maxMergedContextCharactersHasBeenSet; }
  inline void SetMaxMergedContextCharacters(int value) {
    m_maxMergedContextCharactersHasBeenSet = true;
    m_maxMergedContextCharacters = value;
  }
  inline ContextConfiguration& WithMaxMergedContextCharacters(int value) {
    SetMaxMergedContextCharacters(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<ContextConfigurationEntry> m_entries;

  int m_maxMergedContextCharacters{0};
  bool m_entriesHasBeenSet = false;
  bool m_maxMergedContextCharactersHasBeenSet = false;
};

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
