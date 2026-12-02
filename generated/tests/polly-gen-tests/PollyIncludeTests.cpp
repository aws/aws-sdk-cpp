/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/polly/PollyClient.h>
#include <aws/polly/PollyClientConfiguration.h>
#include <aws/polly/PollyClientPagination.h>
#include <aws/polly/PollyEndpointProvider.h>
#include <aws/polly/PollyErrorMarshaller.h>
#include <aws/polly/PollyErrors.h>
#include <aws/polly/PollyPaginationBase.h>
#include <aws/polly/PollyRequest.h>
#include <aws/polly/PollyServiceClientModel.h>
#include <aws/polly/PollyWaiter.h>
#include <aws/polly/Polly_EXPORTS.h>
#include <aws/polly/internal/PollyEndpointRules.h>
#include <aws/polly/model/AudioEvent.h>
#include <aws/polly/model/AudioFormat.h>
#include <aws/polly/model/CloseStreamEvent.h>
#include <aws/polly/model/ConflictException.h>
#include <aws/polly/model/CreateVoiceRequest.h>
#include <aws/polly/model/CreateVoiceResult.h>
#include <aws/polly/model/CustomVoiceLanguageCode.h>
#include <aws/polly/model/CustomerManagedEncryption.h>
#include <aws/polly/model/DeleteLexiconRequest.h>
#include <aws/polly/model/DeleteLexiconResult.h>
#include <aws/polly/model/DeleteVoiceRequest.h>
#include <aws/polly/model/DeleteVoiceResult.h>
#include <aws/polly/model/DescribeVoicesRequest.h>
#include <aws/polly/model/DescribeVoicesResult.h>
#include <aws/polly/model/Engine.h>
#include <aws/polly/model/FlushStreamConfiguration.h>
#include <aws/polly/model/Gender.h>
#include <aws/polly/model/GetLexiconRequest.h>
#include <aws/polly/model/GetLexiconResult.h>
#include <aws/polly/model/GetSpeechSynthesisTaskRequest.h>
#include <aws/polly/model/GetSpeechSynthesisTaskResult.h>
#include <aws/polly/model/GetVoiceRequest.h>
#include <aws/polly/model/GetVoiceResult.h>
#include <aws/polly/model/LanguageCode.h>
#include <aws/polly/model/Lexicon.h>
#include <aws/polly/model/LexiconAttributes.h>
#include <aws/polly/model/LexiconDescription.h>
#include <aws/polly/model/ListLexiconsRequest.h>
#include <aws/polly/model/ListLexiconsResult.h>
#include <aws/polly/model/ListSpeechSynthesisTasksPaginationTraits.h>
#include <aws/polly/model/ListSpeechSynthesisTasksRequest.h>
#include <aws/polly/model/ListSpeechSynthesisTasksResult.h>
#include <aws/polly/model/ListTagsForResourceRequest.h>
#include <aws/polly/model/ListTagsForResourceResult.h>
#include <aws/polly/model/OutputFormat.h>
#include <aws/polly/model/PutLexiconRequest.h>
#include <aws/polly/model/PutLexiconResult.h>
#include <aws/polly/model/QuotaCode.h>
#include <aws/polly/model/Recording.h>
#include <aws/polly/model/RecordingData.h>
#include <aws/polly/model/ResourceNotFoundException.h>
#include <aws/polly/model/ResourceType.h>
#include <aws/polly/model/ServiceCode.h>
#include <aws/polly/model/ServiceQuotaExceededException.h>
#include <aws/polly/model/SpeechMarkType.h>
#include <aws/polly/model/StartSpeechSynthesisStreamActionStream.h>
#include <aws/polly/model/StartSpeechSynthesisStreamEventStream.h>
#include <aws/polly/model/StartSpeechSynthesisStreamHandler.h>
#include <aws/polly/model/StartSpeechSynthesisStreamInitialResponse.h>
#include <aws/polly/model/StartSpeechSynthesisStreamRequest.h>
#include <aws/polly/model/StartSpeechSynthesisTaskRequest.h>
#include <aws/polly/model/StartSpeechSynthesisTaskResult.h>
#include <aws/polly/model/StreamClosedEvent.h>
#include <aws/polly/model/SynthesisTask.h>
#include <aws/polly/model/SynthesizeSpeechRequest.h>
#include <aws/polly/model/SynthesizeSpeechResult.h>
#include <aws/polly/model/TagResourceRequest.h>
#include <aws/polly/model/TagResourceResult.h>
#include <aws/polly/model/TaskStatus.h>
#include <aws/polly/model/TextEvent.h>
#include <aws/polly/model/TextType.h>
#include <aws/polly/model/ThrottlingException.h>
#include <aws/polly/model/ThrottlingReason.h>
#include <aws/polly/model/UntagResourceRequest.h>
#include <aws/polly/model/UntagResourceResult.h>
#include <aws/polly/model/ValidationException.h>
#include <aws/polly/model/ValidationExceptionField.h>
#include <aws/polly/model/ValidationExceptionReason.h>
#include <aws/polly/model/Voice.h>
#include <aws/polly/model/VoiceCreationData.h>
#include <aws/polly/model/VoiceId.h>
#include <aws/polly/model/VoiceOrigin.h>
#include <aws/polly/model/VoiceStatus.h>

using PollyIncludeTest = ::testing::Test;

TEST_F(PollyIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::Polly::PollyClient>("PollyIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
