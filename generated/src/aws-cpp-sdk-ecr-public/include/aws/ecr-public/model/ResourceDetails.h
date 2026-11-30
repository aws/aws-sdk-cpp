/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/ContainerImageDetails.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ECRPublic {
namespace Model {

/**
 * <p>Contains details about the resource involved in a finding. For an image scan
 * finding, this is the container image.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/ResourceDetails">AWS
 * API Reference</a></p>
 */
class ResourceDetails {
 public:
  AWS_ECRPUBLIC_API ResourceDetails() = default;
  AWS_ECRPUBLIC_API ResourceDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API ResourceDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>An object that contains details about the container image involved in the
   * finding.</p>
   */
  inline const ContainerImageDetails& GetContainerImage() const { return m_containerImage; }
  inline bool ContainerImageHasBeenSet() const { return m_containerImageHasBeenSet; }
  template <typename ContainerImageT = ContainerImageDetails>
  void SetContainerImage(ContainerImageT&& value) {
    m_containerImageHasBeenSet = true;
    m_containerImage = std::forward<ContainerImageT>(value);
  }
  template <typename ContainerImageT = ContainerImageDetails>
  ResourceDetails& WithContainerImage(ContainerImageT&& value) {
    SetContainerImage(std::forward<ContainerImageT>(value));
    return *this;
  }
  ///@}
 private:
  ContainerImageDetails m_containerImage;
  bool m_containerImageHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
