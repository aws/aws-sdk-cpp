/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/ContinuumRequest.h>
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/CollectorType.h>
#include <aws/continuum/model/KubernetesClusterRoleConfiguration.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Continuum {
namespace Model {

/**
 * <p>Creates a Collector for the authenticated caller.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreateCollectorInput">AWS
 * API Reference</a></p>
 */
class CreateCollectorRequest : public ContinuumRequest {
 public:
  AWS_CONTINUUM_API CreateCollectorRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateCollector"; }

  AWS_CONTINUUM_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The type.</p>
   */
  inline CollectorType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(CollectorType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline CreateCollectorRequest& WithType(CollectorType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The kubernetes Cluster Role.</p>
   */
  inline const KubernetesClusterRoleConfiguration& GetKubernetesClusterRole() const { return m_kubernetesClusterRole; }
  inline bool KubernetesClusterRoleHasBeenSet() const { return m_kubernetesClusterRoleHasBeenSet; }
  template <typename KubernetesClusterRoleT = KubernetesClusterRoleConfiguration>
  void SetKubernetesClusterRole(KubernetesClusterRoleT&& value) {
    m_kubernetesClusterRoleHasBeenSet = true;
    m_kubernetesClusterRole = std::forward<KubernetesClusterRoleT>(value);
  }
  template <typename KubernetesClusterRoleT = KubernetesClusterRoleConfiguration>
  CreateCollectorRequest& WithKubernetesClusterRole(KubernetesClusterRoleT&& value) {
    SetKubernetesClusterRole(std::forward<KubernetesClusterRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateCollectorRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to add to the Collector when it is created.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateCollectorRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateCollectorRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  CollectorType m_type{CollectorType::NOT_SET};

  KubernetesClusterRoleConfiguration m_kubernetesClusterRole;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_typeHasBeenSet = false;
  bool m_kubernetesClusterRoleHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
