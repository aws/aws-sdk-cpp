/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ImportDataDictionaryTaskSummary.h>
#include <aws/context/model/ImportOntologyTaskSummary.h>
#include <aws/context/model/ImportVerifiedQueriesTaskSummary.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>The task's input as StartTask received it, except that document content is
 * never returned.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/TaskInputConfigurationSummary">AWS
 * API Reference</a></p>
 */
class TaskInputConfigurationSummary {
 public:
  AWS_CONTEXT_API TaskInputConfigurationSummary() = default;
  AWS_CONTEXT_API TaskInputConfigurationSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API TaskInputConfigurationSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The data dictionary documents that an <code>IMPORT_DATA_DICTIONARY</code>
   * task was started with.</p>
   */
  inline const ImportDataDictionaryTaskSummary& GetImportDataDictionary() const { return m_importDataDictionary; }
  inline bool ImportDataDictionaryHasBeenSet() const { return m_importDataDictionaryHasBeenSet; }
  template <typename ImportDataDictionaryT = ImportDataDictionaryTaskSummary>
  void SetImportDataDictionary(ImportDataDictionaryT&& value) {
    m_importDataDictionaryHasBeenSet = true;
    m_importDataDictionary = std::forward<ImportDataDictionaryT>(value);
  }
  template <typename ImportDataDictionaryT = ImportDataDictionaryTaskSummary>
  TaskInputConfigurationSummary& WithImportDataDictionary(ImportDataDictionaryT&& value) {
    SetImportDataDictionary(std::forward<ImportDataDictionaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The verified query documents that an <code>IMPORT_VERIFIED_QUERIES</code>
   * task was started with.</p>
   */
  inline const ImportVerifiedQueriesTaskSummary& GetImportVerifiedQueries() const { return m_importVerifiedQueries; }
  inline bool ImportVerifiedQueriesHasBeenSet() const { return m_importVerifiedQueriesHasBeenSet; }
  template <typename ImportVerifiedQueriesT = ImportVerifiedQueriesTaskSummary>
  void SetImportVerifiedQueries(ImportVerifiedQueriesT&& value) {
    m_importVerifiedQueriesHasBeenSet = true;
    m_importVerifiedQueries = std::forward<ImportVerifiedQueriesT>(value);
  }
  template <typename ImportVerifiedQueriesT = ImportVerifiedQueriesTaskSummary>
  TaskInputConfigurationSummary& WithImportVerifiedQueries(ImportVerifiedQueriesT&& value) {
    SetImportVerifiedQueries(std::forward<ImportVerifiedQueriesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontologies that an <code>IMPORT_ONTOLOGY</code> task was started
   * with.</p>
   */
  inline const ImportOntologyTaskSummary& GetImportOntology() const { return m_importOntology; }
  inline bool ImportOntologyHasBeenSet() const { return m_importOntologyHasBeenSet; }
  template <typename ImportOntologyT = ImportOntologyTaskSummary>
  void SetImportOntology(ImportOntologyT&& value) {
    m_importOntologyHasBeenSet = true;
    m_importOntology = std::forward<ImportOntologyT>(value);
  }
  template <typename ImportOntologyT = ImportOntologyTaskSummary>
  TaskInputConfigurationSummary& WithImportOntology(ImportOntologyT&& value) {
    SetImportOntology(std::forward<ImportOntologyT>(value));
    return *this;
  }
  ///@}
 private:
  ImportDataDictionaryTaskSummary m_importDataDictionary;

  ImportVerifiedQueriesTaskSummary m_importVerifiedQueries;

  ImportOntologyTaskSummary m_importOntology;
  bool m_importDataDictionaryHasBeenSet = false;
  bool m_importVerifiedQueriesHasBeenSet = false;
  bool m_importOntologyHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
