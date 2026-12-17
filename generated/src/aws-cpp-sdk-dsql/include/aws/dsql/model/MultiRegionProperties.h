/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/dsql/DSQL_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DSQL {
namespace Model {

/**
 * <p>Defines the structure for multi-Region cluster configurations, including the
 * set of linked clusters and, for a cluster that has a witness Region, the witness
 * Region.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/MultiRegionProperties">AWS
 * API Reference</a></p>
 */
class MultiRegionProperties {
 public:
  AWS_DSQL_API MultiRegionProperties() = default;
  AWS_DSQL_API MultiRegionProperties(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API MultiRegionProperties& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Web Services Region that serves as the witness region for a
   * multi-Region cluster. The witness Region helps maintain cluster consistency and
   * quorum.</p> <p>This property applies only to a multi-Region cluster that has two
   * peer Regions and a witness Region. A multi-Region cluster that has three peer
   * Regions has no witness Region and doesn't include this property.</p>
   */
  inline const Aws::String& GetWitnessRegion() const { return m_witnessRegion; }
  inline bool WitnessRegionHasBeenSet() const { return m_witnessRegionHasBeenSet; }
  template <typename WitnessRegionT = Aws::String>
  void SetWitnessRegion(WitnessRegionT&& value) {
    m_witnessRegionHasBeenSet = true;
    m_witnessRegion = std::forward<WitnessRegionT>(value);
  }
  template <typename WitnessRegionT = Aws::String>
  MultiRegionProperties& WithWitnessRegion(WitnessRegionT&& value) {
    SetWitnessRegion(std::forward<WitnessRegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Names (ARNs) of the clusters in the multi-Region cluster,
   * one cluster per Amazon Web Services Region. In a request, specify the ARNs of
   * the peer clusters. <i>GetCluster</i> returns the ARNs of all the clusters in the
   * multi-Region cluster, including the cluster that you requested.</p>
   */
  inline const Aws::Vector<Aws::String>& GetClusters() const { return m_clusters; }
  inline bool ClustersHasBeenSet() const { return m_clustersHasBeenSet; }
  template <typename ClustersT = Aws::Vector<Aws::String>>
  void SetClusters(ClustersT&& value) {
    m_clustersHasBeenSet = true;
    m_clusters = std::forward<ClustersT>(value);
  }
  template <typename ClustersT = Aws::Vector<Aws::String>>
  MultiRegionProperties& WithClusters(ClustersT&& value) {
    SetClusters(std::forward<ClustersT>(value));
    return *this;
  }
  template <typename ClustersT = Aws::String>
  MultiRegionProperties& AddClusters(ClustersT&& value) {
    m_clustersHasBeenSet = true;
    m_clusters.emplace_back(std::forward<ClustersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to create the cluster as part of a multi-Region cluster. To
   * create a multi-Region cluster that has three peer Regions and no witness Region,
   * set this property to <code>true</code> and omit <code>witnessRegion</code>. The
   * cluster stays in the <code>PENDING_SETUP</code> state until you peer it with the
   * other clusters by using <i>UpdateCluster</i>. For the steps, see <a
   * href="https://docs.aws.amazon.com/aurora-dsql/latest/userguide/multi-region-aws-cli.html#creating-three-region-clusters">Create
   * a three-Region cluster</a> in the <i>Aurora DSQL User Guide</i>.</p> <p>Specify
   * this property only in requests. <i>GetCluster</i> doesn't return
   * <code>multiRegionEnabled</code>.</p> <p>Aurora DSQL rejects the request in the
   * following cases:</p> <ul> <li> <p>You provide <code>multiRegionProperties</code>
   * without <code>multiRegionEnabled</code>, a <code>witnessRegion</code>, or
   * <code>clusters</code>. To create a single-Region cluster, omit
   * <code>multiRegionProperties</code>.</p> </li> <li> <p>In <i>CreateCluster</i>,
   * you set <code>multiRegionEnabled</code> to <code>false</code> and also provide a
   * <code>witnessRegion</code> or a non-empty <code>clusters</code> list.</p> </li>
   * <li> <p>In <i>UpdateCluster</i>, you set <code>multiRegionEnabled</code> to
   * <code>false</code>.</p> </li> </ul> <p>Removing
   * <code>multiRegionProperties</code> doesn't change a multi-Region cluster into a
   * single-Region cluster.</p>
   */
  inline bool GetMultiRegionEnabled() const { return m_multiRegionEnabled; }
  inline bool MultiRegionEnabledHasBeenSet() const { return m_multiRegionEnabledHasBeenSet; }
  inline void SetMultiRegionEnabled(bool value) {
    m_multiRegionEnabledHasBeenSet = true;
    m_multiRegionEnabled = value;
  }
  inline MultiRegionProperties& WithMultiRegionEnabled(bool value) {
    SetMultiRegionEnabled(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_witnessRegion;

  Aws::Vector<Aws::String> m_clusters;

  bool m_multiRegionEnabled{false};
  bool m_witnessRegionHasBeenSet = false;
  bool m_clustersHasBeenSet = false;
  bool m_multiRegionEnabledHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
