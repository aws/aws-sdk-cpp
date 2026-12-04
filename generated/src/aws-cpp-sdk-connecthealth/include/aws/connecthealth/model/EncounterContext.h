/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connecthealth/ConnectHealth_EXPORTS.h>
#include <aws/connecthealth/model/MedicalCodingContext.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ConnectHealth {
namespace Model {

/**
 * <p>Context information about the clinical encounter</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connecthealth-2025-01-29/EncounterContext">AWS
 * API Reference</a></p>
 */
class EncounterContext {
 public:
  AWS_CONNECTHEALTH_API EncounterContext() = default;
  AWS_CONNECTHEALTH_API EncounterContext(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTHEALTH_API EncounterContext& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTHEALTH_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Unstructured context information in markdown format. The service uses this
   * field for two purposes:</p> <ul> <li> <p>Clinical documentation: You can include
   * background not spoken aloud during the visit, such as the reason for the visit,
   * active problems, current medications, and allergies. After the session, the
   * service uses this context together with the transcript to generate the clinical
   * documentation.</p> </li> <li> <p>Real-time periodontal charting: You can include
   * a periodontal exam setup block, described below, to specify which teeth are
   * missing and the charting order. The block can share this field with other
   * context.</p> </li> </ul> <p>Real-time extraction is in preview release for
   * Amazon Connect Health and is subject to change. To request access to this
   * feature, contact your AWS account team.</p> <p>If the session includes a
   * periodontal exam, you can include a periodontal exam setup block in this field.
   * The block tells the service which teeth are missing and the order in which the
   * clinician charts the mouth. With that information, the service charts dictated
   * values that don't name a tooth at the correct position. The block is optional.
   * Without it, the service assumes that all 32 teeth are present and charts them in
   * the <code>quadrant_by_quadrant</code> order.</p> <p>The block starts with a line
   * that contains only <code>[PERIO_EXAM_SETUP v1]</code> and ends with a line that
   * contains only <code>[/PERIO_EXAM_SETUP]</code>. These two lines must appear
   * exactly as shown. Keys and values are not case sensitive, and every key is
   * optional.</p> <p>Each line between the two marker lines contains one of the
   * following keys, followed by a colon and a value:</p> <ul> <li> <p>
   * <code>numbering</code>: The tooth numbering system, for example <code>numbering:
   * universal</code>. The only valid value is <code>universal</code>, which is the
   * default.</p> </li> <li> <p> <code>route</code>: The order in which the clinician
   * charts the mouth, for example <code>route: quadrant_by_quadrant</code>. The
   * default is <code>quadrant_by_quadrant</code>. For the valid values, see the next
   * list.</p> </li> <li> <p> <code>missing_teeth</code>: A comma-separated list of
   * the teeth that are missing, by tooth number from 1 to 32, for example
   * <code>missing_teeth: 1,16,17,32</code>. These teeth appear in the periodontal
   * chart with <code>missing</code> set to <code>true</code>, and the service skips
   * them when it charts dictated values. By default, no teeth are missing.</p> </li>
   * </ul> <p>The <code>route</code> key accepts the following values, in which you
   * can separate words with underscores, hyphens, or spaces:</p> <ul> <li> <p>
   * <code>quadrant_by_quadrant</code>: One quadrant at a time, in the order teeth 1
   * to 8, 9 to 16, 17 to 24, and 25 to 32. In each quadrant, the buccal surfaces in
   * ascending tooth order, then the lingual surfaces in descending order.</p> </li>
   * <li> <p> <code>arch_buccal_then_lingual</code>: The upper arch (teeth 1 to 16),
   * then the lower arch (teeth 17 to 32). In each arch, the buccal surfaces in
   * ascending tooth order, then the lingual surfaces in descending order.</p> </li>
   * <li> <p> <code>reverse_start_upper_left</code>: The upper arch, then the lower
   * arch. In each arch, the buccal surfaces in descending tooth order, then the
   * lingual surfaces in ascending order.</p> </li> <li> <p>
   * <code>all_buccal_then_all_lingual</code>: The buccal surfaces of all teeth from
   * 1 to 32, then the lingual surfaces from 32 to 1.</p> </li> <li> <p>
   * <code>sextant_serpentine</code>: One sextant at a time, in the order teeth 1 to
   * 5, 6 to 11, 12 to 16, 17 to 21, 22 to 27, and 28 to 32. In each sextant, the
   * buccal surfaces, then the lingual surfaces, with the direction reversed from one
   * sextant to the next.</p> </li> </ul> <p>The block, including the marker lines,
   * can contain up to 1,024 characters. The service ignores a longer block. If this
   * field contains more than one block, the service uses only the first. If the
   * service can't read the block, for example because it contains a value that isn't
   * valid, it charts the session as if the block were absent and adds a review item
   * with the reason <code>SESSION_ISSUE</code> to the first periodontal chart
   * event.</p>
   */
  inline const Aws::String& GetUnstructuredContext() const { return m_unstructuredContext; }
  inline bool UnstructuredContextHasBeenSet() const { return m_unstructuredContextHasBeenSet; }
  template <typename UnstructuredContextT = Aws::String>
  void SetUnstructuredContext(UnstructuredContextT&& value) {
    m_unstructuredContextHasBeenSet = true;
    m_unstructuredContext = std::forward<UnstructuredContextT>(value);
  }
  template <typename UnstructuredContextT = Aws::String>
  EncounterContext& WithUnstructuredContext(UnstructuredContextT&& value) {
    SetUnstructuredContext(std::forward<UnstructuredContextT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Structured patient and encounter context for medical code generation.</p>
   */
  inline const MedicalCodingContext& GetMedicalCodingContext() const { return m_medicalCodingContext; }
  inline bool MedicalCodingContextHasBeenSet() const { return m_medicalCodingContextHasBeenSet; }
  template <typename MedicalCodingContextT = MedicalCodingContext>
  void SetMedicalCodingContext(MedicalCodingContextT&& value) {
    m_medicalCodingContextHasBeenSet = true;
    m_medicalCodingContext = std::forward<MedicalCodingContextT>(value);
  }
  template <typename MedicalCodingContextT = MedicalCodingContext>
  EncounterContext& WithMedicalCodingContext(MedicalCodingContextT&& value) {
    SetMedicalCodingContext(std::forward<MedicalCodingContextT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_unstructuredContext;

  MedicalCodingContext m_medicalCodingContext;
  bool m_unstructuredContextHasBeenSet = false;
  bool m_medicalCodingContextHasBeenSet = false;
};

}  // namespace Model
}  // namespace ConnectHealth
}  // namespace Aws
