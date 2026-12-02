/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>Identifies a package or a set of versions of a package. The ecosystem and
 * name are required; the version members narrow the match when present. Omitting
 * both version members matches every version.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/PackageIdentity">AWS
 * API Reference</a></p>
 */
class PackageIdentity {
 public:
  AWS_CONTINUUM_API PackageIdentity() = default;
  AWS_CONTINUUM_API PackageIdentity(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API PackageIdentity& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The package ecosystem, such as <code>npm</code> or <code>pypi</code>.</p>
   */
  inline const Aws::String& GetEcosystem() const { return m_ecosystem; }
  inline bool EcosystemHasBeenSet() const { return m_ecosystemHasBeenSet; }
  template <typename EcosystemT = Aws::String>
  void SetEcosystem(EcosystemT&& value) {
    m_ecosystemHasBeenSet = true;
    m_ecosystem = std::forward<EcosystemT>(value);
  }
  template <typename EcosystemT = Aws::String>
  PackageIdentity& WithEcosystem(EcosystemT&& value) {
    SetEcosystem(std::forward<EcosystemT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The package name, as used in its ecosystem.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  PackageIdentity& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Exact version. Mutually exclusive with versionRange, validated
   * server-side.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  PackageIdentity& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A version range as one or more comparisons separated by commas, such as
   * <code>&gt;=1.0, &lt;2.0</code>. Each comparison is <code>=</code>,
   * <code>&gt;</code>, <code>&gt;=</code>, <code>&lt;</code>, or <code>&lt;=</code>
   * followed by a version in the ecosystem's own format. Ecosystem shorthands such
   * as <code>^1.0</code> or <code>~=1.2</code> aren't accepted. Mutually exclusive
   * with version.</p>
   */
  inline const Aws::String& GetVersionRange() const { return m_versionRange; }
  inline bool VersionRangeHasBeenSet() const { return m_versionRangeHasBeenSet; }
  template <typename VersionRangeT = Aws::String>
  void SetVersionRange(VersionRangeT&& value) {
    m_versionRangeHasBeenSet = true;
    m_versionRange = std::forward<VersionRangeT>(value);
  }
  template <typename VersionRangeT = Aws::String>
  PackageIdentity& WithVersionRange(VersionRangeT&& value) {
    SetVersionRange(std::forward<VersionRangeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_ecosystem;

  Aws::String m_name;

  Aws::String m_version;

  Aws::String m_versionRange;
  bool m_ecosystemHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_versionRangeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
