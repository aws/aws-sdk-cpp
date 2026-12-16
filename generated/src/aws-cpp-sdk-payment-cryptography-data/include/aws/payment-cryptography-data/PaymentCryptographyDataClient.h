/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/payment-cryptography-data/PaymentCryptographyDataPaginationBase.h>
#include <aws/payment-cryptography-data/PaymentCryptographyDataServiceClientModel.h>
#include <aws/payment-cryptography-data/PaymentCryptographyDataWaiter.h>
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>

namespace Aws {
namespace PaymentCryptographyData {
/**
 * <p>You use the Amazon Web Services Payment Cryptography Data Plane to manage how
 * encryption keys are used for payment-related transaction processing and
 * associated cryptographic operations. You can encrypt, decrypt, generate, verify,
 * and translate payment-related cryptographic operations in Amazon Web Services
 * Payment Cryptography. For more information, see <a
 * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/data-operations.html">Data
 * operations</a> in the <i>Amazon Web Services Payment Cryptography User
 * Guide</i>.</p> <p>To manage your encryption keys, you use the <a
 * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/Welcome.html">Amazon
 * Web Services Payment Cryptography Control Plane</a>. You can create, import,
 * export, share, manage, and delete keys. You can also manage Identity and Access
 * Management (IAM) policies for keys. </p>
 */
class AWS_PAYMENTCRYPTOGRAPHYDATA_API PaymentCryptographyDataClient
    : public Aws::Client::AWSJsonClient,
      public Aws::Client::ClientWithAsyncTemplateMethods<PaymentCryptographyDataClient>,
      public PaymentCryptographyDataPaginationBase<PaymentCryptographyDataClient>,
      public PaymentCryptographyDataWaiter<PaymentCryptographyDataClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef PaymentCryptographyDataClientConfiguration ClientConfigurationType;
  typedef PaymentCryptographyDataEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  PaymentCryptographyDataClient(const Aws::PaymentCryptographyData::PaymentCryptographyDataClientConfiguration& clientConfiguration =
                                    Aws::PaymentCryptographyData::PaymentCryptographyDataClientConfiguration(),
                                std::shared_ptr<PaymentCryptographyDataEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  PaymentCryptographyDataClient(const Aws::Auth::AWSCredentials& credentials,
                                std::shared_ptr<PaymentCryptographyDataEndpointProviderBase> endpointProvider = nullptr,
                                const Aws::PaymentCryptographyData::PaymentCryptographyDataClientConfiguration& clientConfiguration =
                                    Aws::PaymentCryptographyData::PaymentCryptographyDataClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  PaymentCryptographyDataClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                                std::shared_ptr<PaymentCryptographyDataEndpointProviderBase> endpointProvider = nullptr,
                                const Aws::PaymentCryptographyData::PaymentCryptographyDataClientConfiguration& clientConfiguration =
                                    Aws::PaymentCryptographyData::PaymentCryptographyDataClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  PaymentCryptographyDataClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  PaymentCryptographyDataClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  PaymentCryptographyDataClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                                const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~PaymentCryptographyDataClient();

  /**
   * <p>Decrypts ciphertext data to plaintext using a symmetric (TDES, AES),
   * asymmetric (RSA), or derived (DUKPT, EMV, or DK (ZKA)) encryption key scheme.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/decrypt-data.html">Decrypt
   * data</a> in the <i>Amazon Web Services Payment Cryptography User Guide</i>.</p>
   * <p>You can use an decryption key generated within Amazon Web Services Payment
   * Cryptography, or you can import your own decryption key by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>.
   * For this operation, the key must have <code>KeyModesOfUse</code> set to
   * <code>Decrypt</code>. In asymmetric decryption, Amazon Web Services Payment
   * Cryptography decrypts the ciphertext using the private component of the
   * asymmetric encryption key pair. For data encryption outside of Amazon Web
   * Services Payment Cryptography, you can export the public component of the
   * asymmetric key pair by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_GetPublicKeyCertificate.html">GetPublicCertificate</a>.</p>
   * <p>This operation also supports dynamic keys, allowing you to pass a dynamic
   * decryption key as a TR-31 WrappedKeyBlock. This can be used when key material is
   * frequently rotated, such as during every card transaction, and there is need to
   * avoid importing short-lived keys into Amazon Web Services Payment Cryptography.
   * To decrypt using dynamic keys, the <code>keyARN</code> is the Key Encryption Key
   * (KEK) of the TR-31 wrapped decryption key material. The incoming wrapped key
   * shall have a key purpose of D0 with a mode of use of B or D. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/use-cases-acquirers-dynamickeys.html">Using
   * Dynamic Keys</a> in the <i>Amazon Web Services Payment Cryptography User
   * Guide</i>.</p> <p>For symmetric and DUKPT decryption, Amazon Web Services
   * Payment Cryptography supports <code>TDES</code> and <code>AES</code> algorithms.
   * For EMV decryption, Amazon Web Services Payment Cryptography supports
   * <code>TDES</code> algorithms. For asymmetric decryption, Amazon Web Services
   * Payment Cryptography supports <code>RSA</code>. </p> <p>To decrypt using DK
   * (ZKA) session key derivation, you must already have a DK (ZKA) key in your
   * account with <code>KeyUsage</code> set to <code>TR31_11_ZKA_MASTER_KEY</code>,
   * <code>KeyAlgorithm</code> set to <code>TDES_2KEY</code>, and
   * <code>KeyModesOfUse</code> set to <code>DeriveKey</code>.</p> <p>When you use
   * TDES or TDES DUKPT, the ciphertext data length must be a multiple of 8 bytes.
   * For AES or AES DUKPT, the ciphertext data length must be a multiple of 16 bytes.
   * For RSA, it sould be equal to the key size unless padding is enabled.</p> <p>For
   * information about valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>. </p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>EncryptData</a> </p> </li> <li> <p> <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_GetPublicKeyCertificate.html">GetPublicCertificate</a>
   * </p> </li> <li> <p> <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>
   * </p> </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/DecryptData">AWS
   * API Reference</a></p>
   */
  virtual Model::DecryptDataOutcome DecryptData(const Model::DecryptDataRequest& request) const;

  /**
   * A Callable wrapper for DecryptData that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DecryptDataRequestT = Model::DecryptDataRequest>
  Model::DecryptDataOutcomeCallable DecryptDataCallable(const DecryptDataRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::DecryptData, request);
  }

  /**
   * An Async wrapper for DecryptData that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DecryptDataRequestT = Model::DecryptDataRequest>
  void DecryptDataAsync(const DecryptDataRequestT& request, const DecryptDataResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::DecryptData, request, handler, context);
  }

  /**
   * <p>Encrypts plaintext data to ciphertext using a symmetric (TDES, AES),
   * asymmetric (RSA), or derived (DUKPT, EMV, or DK (ZKA)) encryption key scheme.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/encrypt-data.html">Encrypt
   * data</a> in the <i>Amazon Web Services Payment Cryptography User Guide</i>.</p>
   * <p>You can generate an encryption key within Amazon Web Services Payment
   * Cryptography by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_CreateKey.html">CreateKey</a>.
   * You can import your own encryption key by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>.</p>
   * <p>For this operation, the key must have <code>KeyModesOfUse</code> set to
   * <code>Encrypt</code>. In asymmetric encryption, plaintext is encrypted using
   * public component. You can import the public component of an asymmetric key pair
   * created outside Amazon Web Services Payment Cryptography by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>.
   * </p> <p>This operation also supports dynamic keys, allowing you to pass a
   * dynamic encryption key as a TR-31 WrappedKeyBlock. This can be used when key
   * material is frequently rotated, such as during every card transaction, and there
   * is need to avoid importing short-lived keys into Amazon Web Services Payment
   * Cryptography. To encrypt using dynamic keys, the <code>keyARN</code> is the Key
   * Encryption Key (KEK) of the TR-31 wrapped encryption key material. The incoming
   * wrapped key shall have a key purpose of D0 with a mode of use of B or D. For
   * more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/use-cases-acquirers-dynamickeys.html">Using
   * Dynamic Keys</a> in the <i>Amazon Web Services Payment Cryptography User
   * Guide</i>.</p> <p>For symmetric and DUKPT encryption, Amazon Web Services
   * Payment Cryptography supports <code>TDES</code> and <code>AES</code> algorithms.
   * For EMV encryption, Amazon Web Services Payment Cryptography supports
   * <code>TDES</code> algorithms.For asymmetric encryption, Amazon Web Services
   * Payment Cryptography supports <code>RSA</code>. </p> <p>When you use TDES or
   * TDES DUKPT, the plaintext data length must be a multiple of 8 bytes. For AES or
   * AES DUKPT, the plaintext data length must be a multiple of 16 bytes. For RSA, it
   * sould be equal to the key size unless padding is enabled.</p> <p>To encrypt
   * using DUKPT, you must already have a BDK (Base Derivation Key) key in your
   * account with <code>KeyModesOfUse</code> set to <code>DeriveKey</code>, or you
   * can generate a new DUKPT key by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_CreateKey.html">CreateKey</a>.
   * To encrypt using EMV, you must already have an IMK (Issuer Master Key) key in
   * your account with <code>KeyModesOfUse</code> set to <code>DeriveKey</code>.</p>
   * <p>To encrypt using DK (ZKA) session key derivation, you must already have a DK
   * (ZKA) key in your account with <code>KeyUsage</code> set to
   * <code>TR31_11_ZKA_MASTER_KEY</code>, <code>KeyAlgorithm</code> set to
   * <code>TDES_2KEY</code>, and <code>KeyModesOfUse</code> set to
   * <code>DeriveKey</code>.</p> <p>For information about valid keys for this
   * operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>.</p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>DecryptData</a> </p> </li> <li> <p> <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_GetPublicKeyCertificate.html">GetPublicCertificate</a>
   * </p> </li> <li> <p> <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>
   * </p> </li> <li> <p> <a>ReEncryptData</a> </p> </li> </ul><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/EncryptData">AWS
   * API Reference</a></p>
   */
  virtual Model::EncryptDataOutcome EncryptData(const Model::EncryptDataRequest& request) const;

  /**
   * A Callable wrapper for EncryptData that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename EncryptDataRequestT = Model::EncryptDataRequest>
  Model::EncryptDataOutcomeCallable EncryptDataCallable(const EncryptDataRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::EncryptData, request);
  }

  /**
   * An Async wrapper for EncryptData that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename EncryptDataRequestT = Model::EncryptDataRequest>
  void EncryptDataAsync(const EncryptDataRequestT& request, const EncryptDataResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::EncryptData, request, handler, context);
  }

  /**
   * <p>Generates a <code>KekValidationRequest</code> or a
   * <code>KekValidationResponse</code> for node-to-node initialization between
   * payment processing nodes using <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/as2805.html">Australian
   * Standard 2805 (AS2805)</a>.</p> <p>During node-to-node initialization, both
   * communicating nodes must validate that they possess the correct Key Encrypting
   * Keys (KEKs) before proceeding with session key exchange. In AS2805, the sending
   * KEK (KEKs) of one node corresponds to the receiving KEK (KEKr) of its partner
   * node. Each node uses its KEK to encrypt and decrypt session keys exchanged
   * between the nodes. A KEK can be created or imported into Amazon Web Services
   * Payment Cryptography using either the <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_CreateKey.html">CreateKey</a>
   * or <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>
   * operations.</p> <p>To use <code>GenerateAs2805KekValidation</code> to generate a
   * KEK validation request, set <code>KekValidationType</code> to
   * <code>KekValidationRequest</code>. This operation returns both
   * <code>RandomKeySend</code> (KRs) and <code>RandomKeyReceive</code> (KRr) as
   * response values. The partnering node receives the KRs, uses its KEKr to decrypt
   * it, and generates a KRr which is an inverted value of KRs. The node receiving
   * the KRr validates it against its own KRr generated during KEK validation request
   * outside of Amazon Web Services Payment Cryptography.</p> <p>You can also use
   * this operation to generate a KEK validation response, by setting
   * <code>KekValidationType</code> to <code>KekValidationResponse</code> and
   * providing the incoming KRs. This operation then calculates a KRr. To learn more
   * about more about node-to-node initialization, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/as2805.kekvalidation.html">Validation
   * of KEK</a> in the <i>Amazon Web Services Payment Cryptography User
   * Guide</i>.</p> <p>For information about valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>. </p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/GenerateAs2805KekValidation">AWS
   * API Reference</a></p>
   */
  virtual Model::GenerateAs2805KekValidationOutcome GenerateAs2805KekValidation(
      const Model::GenerateAs2805KekValidationRequest& request) const;

  /**
   * A Callable wrapper for GenerateAs2805KekValidation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GenerateAs2805KekValidationRequestT = Model::GenerateAs2805KekValidationRequest>
  Model::GenerateAs2805KekValidationOutcomeCallable GenerateAs2805KekValidationCallable(
      const GenerateAs2805KekValidationRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::GenerateAs2805KekValidation, request);
  }

  /**
   * An Async wrapper for GenerateAs2805KekValidation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GenerateAs2805KekValidationRequestT = Model::GenerateAs2805KekValidationRequest>
  void GenerateAs2805KekValidationAsync(const GenerateAs2805KekValidationRequestT& request,
                                        const GenerateAs2805KekValidationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::GenerateAs2805KekValidation, request, handler, context);
  }

  /**
   * <p>Generates an Authorization Request Cryptogram (ARQC) for an EMV chip payment
   * card authorization. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/data-operations.generateauthrequestcryptogram.html">Generate
   * auth request cryptogram</a> in the <i>Amazon Web Services Payment Cryptography
   * User Guide</i>.</p> <p>ARQC generation uses an Issuer Master Key (IMK) for
   * application cryptograms (TR31_E0_EMV_MKEY_APP_CRYPTOGRAMS) to derive a session
   * key, which is then used to generate the cryptogram from the provided transaction
   * data (when applicable). To use this operation, you must first create or import
   * an IMK-AC key by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_CreateKey.html">CreateKey</a>
   * or <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>.
   * The <code>KeyModesOfUse</code> should be set to <code>DeriveKey</code> for the
   * IMK-AC encryption key.</p>  <p>This operation is intended for
   * development and testing scenarios only. It is not recommended to use this
   * operation as a substitute for card-based cryptogram generation in production
   * payment flows.</p>  <p>For information about valid keys for this
   * operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>. </p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>VerifyAuthRequestCryptogram</a> </p> </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/GenerateAuthRequestCryptogram">AWS
   * API Reference</a></p>
   */
  virtual Model::GenerateAuthRequestCryptogramOutcome GenerateAuthRequestCryptogram(
      const Model::GenerateAuthRequestCryptogramRequest& request) const;

  /**
   * A Callable wrapper for GenerateAuthRequestCryptogram that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GenerateAuthRequestCryptogramRequestT = Model::GenerateAuthRequestCryptogramRequest>
  Model::GenerateAuthRequestCryptogramOutcomeCallable GenerateAuthRequestCryptogramCallable(
      const GenerateAuthRequestCryptogramRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::GenerateAuthRequestCryptogram, request);
  }

  /**
   * An Async wrapper for GenerateAuthRequestCryptogram that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GenerateAuthRequestCryptogramRequestT = Model::GenerateAuthRequestCryptogramRequest>
  void GenerateAuthRequestCryptogramAsync(const GenerateAuthRequestCryptogramRequestT& request,
                                          const GenerateAuthRequestCryptogramResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::GenerateAuthRequestCryptogram, request, handler, context);
  }

  /**
   * <p>Generates card-related validation data using algorithms such as Card
   * Verification Values (CVV/CVV2), Dynamic Card Verification Values (dCVV/dCVV2),
   * or Card Security Codes (CSC). For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/generate-card-data.html">Generate
   * card data</a> in the <i>Amazon Web Services Payment Cryptography User
   * Guide</i>.</p> <p>This operation generates a CVV or CSC value that is printed on
   * a payment credit or debit card during card production. The CVV or CSC, PAN
   * (Primary Account Number) and expiration date of the card are required to check
   * its validity during transaction processing. To begin this operation, a CVK (Card
   * Verification Key) encryption key is required. You can use <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_CreateKey.html">CreateKey</a>
   * or <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>
   * to establish a CVK within Amazon Web Services Payment Cryptography. The
   * <code>KeyModesOfUse</code> should be set to <code>Generate</code> and
   * <code>Verify</code> for a CVK encryption key. </p> <p>For information about
   * valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>. </p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p> <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>
   * </p> </li> <li> <p> <a>VerifyCardValidationData</a> </p> </li> </ul><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/GenerateCardValidationData">AWS
   * API Reference</a></p>
   */
  virtual Model::GenerateCardValidationDataOutcome GenerateCardValidationData(
      const Model::GenerateCardValidationDataRequest& request) const;

  /**
   * A Callable wrapper for GenerateCardValidationData that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GenerateCardValidationDataRequestT = Model::GenerateCardValidationDataRequest>
  Model::GenerateCardValidationDataOutcomeCallable GenerateCardValidationDataCallable(
      const GenerateCardValidationDataRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::GenerateCardValidationData, request);
  }

  /**
   * An Async wrapper for GenerateCardValidationData that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GenerateCardValidationDataRequestT = Model::GenerateCardValidationDataRequest>
  void GenerateCardValidationDataAsync(const GenerateCardValidationDataRequestT& request,
                                       const GenerateCardValidationDataResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::GenerateCardValidationData, request, handler, context);
  }

  /**
   * <p>Generates a Message Authentication Code (MAC) cryptogram within Amazon Web
   * Services Payment Cryptography. </p> <p>You can use this operation to
   * authenticate card-related data by using known data values to generate MAC for
   * data validation between the sending and receiving parties. This operation uses
   * message data, a secret encryption key and MAC algorithm to generate a unique MAC
   * value for transmission. The receiving party of the MAC must use the same message
   * data, secret encryption key and MAC algorithm to reproduce another MAC value for
   * comparision.</p> <p>You can use this operation to generate a DUPKT, CMAC, HMAC
   * or EMV MAC by setting generation attributes and algorithm to the associated
   * values. The MAC generation encryption key must have valid values for
   * <code>KeyUsage</code> such as <code>TR31_M7_HMAC_KEY</code> for HMAC generation,
   * and the key must have <code>KeyModesOfUse</code> set to
   * <code>Generate</code>.</p> <p>To generate a MAC using DK (ZKA) session key
   * derivation, you must already have a DK (ZKA) key in your account with
   * <code>KeyUsage</code> set to <code>TR31_11_ZKA_MASTER_KEY</code>,
   * <code>KeyAlgorithm</code> set to <code>TDES_2KEY</code>, and
   * <code>KeyModesOfUse</code> set to <code>DeriveKey</code>.</p> <p>For information
   * about valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>. </p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>VerifyMac</a> </p> </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/GenerateMac">AWS
   * API Reference</a></p>
   */
  virtual Model::GenerateMacOutcome GenerateMac(const Model::GenerateMacRequest& request) const;

  /**
   * A Callable wrapper for GenerateMac that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GenerateMacRequestT = Model::GenerateMacRequest>
  Model::GenerateMacOutcomeCallable GenerateMacCallable(const GenerateMacRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::GenerateMac, request);
  }

  /**
   * An Async wrapper for GenerateMac that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GenerateMacRequestT = Model::GenerateMacRequest>
  void GenerateMacAsync(const GenerateMacRequestT& request, const GenerateMacResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::GenerateMac, request, handler, context);
  }

  /**
   * <p>Generates an issuer script mac for EMV payment cards that use offline PINs as
   * the cardholder verification method (CVM).</p> <p>This operation generates an
   * authenticated issuer script response by appending the incoming message data
   * (APDU command) with the target encrypted PIN block in ISO2 format. The command
   * structure and method to send the issuer script update to the card is not defined
   * by this operation and is typically determined by the applicable payment card
   * scheme.</p> <p>The primary inputs to this operation include the incoming new
   * encrypted pinblock, PIN encryption key (PEK), issuer master key (IMK), primary
   * account number (PAN), and the payment card derivation method.</p> <p>The
   * operation uses two issuer master keys - secure messaging for confidentiality
   * (IMK-SMC) and secure messaging for integrity (IMK-SMI). The SMC key is used to
   * internally derive a key to secure the pin, while SMI key is used to internally
   * derive a key to authenticate the script reponse as per the <a
   * href="https://www.emvco.com/specifications/">EMV 4.4 - Book 2 - Security and Key
   * Management</a> specification. </p> <p>This operation supports Amex, EMV2000,
   * EMVCommon, Mastercard and Visa derivation methods, each requiring specific input
   * parameters. Users must follow the specific derivation method and input
   * parameters defined by the respective payment card scheme.</p>  <p>Use
   * <a>GenerateMac</a> operation when sending a script update to an EMV card that
   * does not involve PIN change. When assigning IAM permissions, it is important to
   * understand that <a>EncryptData</a> using EMV keys and <a>GenerateMac</a> perform
   * similar functions to this command.</p>  <p> <b>Cross-account use</b>:
   * This operation supports cross-account use when the key has a resource-based
   * policy that grants access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>EncryptData</a> </p> </li> <li> <p> <a>GenerateMac</a> </p> </li>
   * </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/GenerateMacEmvPinChange">AWS
   * API Reference</a></p>
   */
  virtual Model::GenerateMacEmvPinChangeOutcome GenerateMacEmvPinChange(const Model::GenerateMacEmvPinChangeRequest& request) const;

  /**
   * A Callable wrapper for GenerateMacEmvPinChange that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GenerateMacEmvPinChangeRequestT = Model::GenerateMacEmvPinChangeRequest>
  Model::GenerateMacEmvPinChangeOutcomeCallable GenerateMacEmvPinChangeCallable(const GenerateMacEmvPinChangeRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::GenerateMacEmvPinChange, request);
  }

  /**
   * An Async wrapper for GenerateMacEmvPinChange that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GenerateMacEmvPinChangeRequestT = Model::GenerateMacEmvPinChangeRequest>
  void GenerateMacEmvPinChangeAsync(const GenerateMacEmvPinChangeRequestT& request,
                                    const GenerateMacEmvPinChangeResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::GenerateMacEmvPinChange, request, handler, context);
  }

  /**
   * <p>Generates pin-related data such as PIN, PIN Verification Value (PVV), PIN
   * Block, and PIN Offset during new card issuance or reissuance. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/generate-pin-data.html">Generate
   * PIN data</a> in the <i>Amazon Web Services Payment Cryptography User
   * Guide</i>.</p> <p>PIN data is never transmitted in clear to or from Amazon Web
   * Services Payment Cryptography. This operation generates PIN, PVV, or PIN Offset
   * and then encrypts it using Pin Encryption Key (PEK) to create an
   * <code>EncryptedPinBlock</code> for transmission from Amazon Web Services Payment
   * Cryptography. This operation uses a separate Pin Verification Key (PVK) for VISA
   * PVV generation. </p> <p>Using ECDH key exchange, you can receive cardholder
   * selectable PINs into Amazon Web Services Payment Cryptography. The ECDH derived
   * key protects the incoming PIN block. You can also use it for reveal PIN, wherein
   * the generated PIN block is protected by the ECDH derived key before transmission
   * from Amazon Web Services Payment Cryptography. For more information on
   * establishing ECDH derived keys, see the <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/create-keys.html">Generating
   * keys</a> in the <i>Amazon Web Services Payment Cryptography User Guide</i>.</p>
   * <p>For information about valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>.</p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>GenerateCardValidationData</a> </p> </li> <li> <p> <a>TranslatePinData</a>
   * </p> </li> <li> <p> <a>VerifyPinData</a> </p> </li> </ul><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/GeneratePinData">AWS
   * API Reference</a></p>
   */
  virtual Model::GeneratePinDataOutcome GeneratePinData(const Model::GeneratePinDataRequest& request) const;

  /**
   * A Callable wrapper for GeneratePinData that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GeneratePinDataRequestT = Model::GeneratePinDataRequest>
  Model::GeneratePinDataOutcomeCallable GeneratePinDataCallable(const GeneratePinDataRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::GeneratePinData, request);
  }

  /**
   * An Async wrapper for GeneratePinData that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GeneratePinDataRequestT = Model::GeneratePinDataRequest>
  void GeneratePinDataAsync(const GeneratePinDataRequestT& request, const GeneratePinDataResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::GeneratePinData, request, handler, context);
  }

  /**
   * <p>Re-encrypts ciphertext using DUKPT, symmetric, or asymmetric data encryption
   * keys. </p> <p>You can either generate an encryption key within Amazon Web
   * Services Payment Cryptography by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_CreateKey.html">CreateKey</a>
   * or import your own encryption key by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>.
   * The <code>KeyArn</code> for use with this operation must be in a compatible key
   * state with <code>KeyModesOfUse</code> set to <code>Encrypt</code>. </p> <p>This
   * operation also supports dynamic keys, allowing you to pass a dynamic encryption
   * key as a TR-31 WrappedKeyBlock. This can be used when key material is frequently
   * rotated, such as during every card transaction, and there is need to avoid
   * importing short-lived keys into Amazon Web Services Payment Cryptography. To
   * re-encrypt using dynamic keys, the <code>keyARN</code> is the Key Encryption Key
   * (KEK) of the TR-31 wrapped encryption key material. The incoming wrapped key
   * shall have a key purpose of D0 with a mode of use of B or D. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/use-cases-acquirers-dynamickeys.html">Using
   * Dynamic Keys</a> in the <i>Amazon Web Services Payment Cryptography User
   * Guide</i>.</p> <p>Amazon Web Services Payment Cryptography supports the
   * following encryption key schemes:</p> <ul> <li> <p> <b>DUKPT</b>:
   * <code>TDES</code> and <code>AES</code> algorithms. To encrypt using DUKPT, a
   * DUKPT key must already exist within your account with <code>KeyModesOfUse</code>
   * set to <code>DeriveKey</code> or a new DUKPT can be generated by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_CreateKey.html">CreateKey</a>.</p>
   * </li> <li> <p> <b>Symmetric</b>: <code>TDES</code> and <code>AES</code>
   * algorithms.</p> </li> <li> <p> <b>Asymmetric</b>: <code>RSA</code>. You can use
   * an <code>RSA</code> key on either the incoming or the outgoing side, paired with
   * a symmetric key on the other side.</p> </li> </ul> <p>For information about
   * valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>. </p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>DecryptData</a> </p> </li> <li> <p> <a>EncryptData</a> </p> </li> <li> <p> <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_GetPublicKeyCertificate.html">GetPublicCertificate</a>
   * </p> </li> <li> <p> <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>
   * </p> </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/ReEncryptData">AWS
   * API Reference</a></p>
   */
  virtual Model::ReEncryptDataOutcome ReEncryptData(const Model::ReEncryptDataRequest& request) const;

  /**
   * A Callable wrapper for ReEncryptData that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ReEncryptDataRequestT = Model::ReEncryptDataRequest>
  Model::ReEncryptDataOutcomeCallable ReEncryptDataCallable(const ReEncryptDataRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::ReEncryptData, request);
  }

  /**
   * An Async wrapper for ReEncryptData that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ReEncryptDataRequestT = Model::ReEncryptDataRequest>
  void ReEncryptDataAsync(const ReEncryptDataRequestT& request, const ReEncryptDataResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::ReEncryptData, request, handler, context);
  }

  /**
   * <p>Translates an cryptographic key between different wrapping keys without
   * importing the key into Amazon Web Services Payment Cryptography.</p> <p>This
   * operation can be used when key material is frequently rotated, such as during
   * every card transaction, and there is a need to avoid importing short-lived keys
   * into Amazon Web Services Payment Cryptography. It translates short-lived
   * transaction keys such as <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/terminology.html#terms.pek">PEK</a>
   * generated for each transaction and wrapped with an <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/terminology.html#terms.ecdh">ECDH</a>
   * derived wrapping key to another <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/terminology.html#terms.kek">KEK</a>
   * wrapping key. </p> <p>Before using this operation, you must first request the
   * public key certificate of the ECC key pair generated within Amazon Web Services
   * Payment Cryptography to establish an ECDH key agreement. In
   * <code>TranslateKeyData</code>, the service uses its own ECC key pair, public
   * certificate of receiving ECC key pair, and the key derivation parameters to
   * generate a derived key. The service uses this derived key to unwrap the incoming
   * transaction key received as a TR31WrappedKeyBlock and re-wrap using a user
   * provided KEK to generate an outgoing Tr31WrappedKeyBlock.</p> <p>For information
   * about valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>. </p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p> <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_CreateKey.html">CreateKey</a>
   * </p> </li> <li> <p> <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_GetPublicKeyCertificate.html">GetPublicCertificate</a>
   * </p> </li> <li> <p> <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>
   * </p> </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/TranslateKeyMaterial">AWS
   * API Reference</a></p>
   */
  virtual Model::TranslateKeyMaterialOutcome TranslateKeyMaterial(const Model::TranslateKeyMaterialRequest& request) const;

  /**
   * A Callable wrapper for TranslateKeyMaterial that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename TranslateKeyMaterialRequestT = Model::TranslateKeyMaterialRequest>
  Model::TranslateKeyMaterialOutcomeCallable TranslateKeyMaterialCallable(const TranslateKeyMaterialRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::TranslateKeyMaterial, request);
  }

  /**
   * An Async wrapper for TranslateKeyMaterial that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename TranslateKeyMaterialRequestT = Model::TranslateKeyMaterialRequest>
  void TranslateKeyMaterialAsync(const TranslateKeyMaterialRequestT& request, const TranslateKeyMaterialResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::TranslateKeyMaterial, request, handler, context);
  }

  /**
   * <p>Translates encrypted PIN block from and to ISO 9564 formats 0,1,3,4. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/translate-pin-data.html">Translate
   * PIN data</a> in the <i>Amazon Web Services Payment Cryptography User
   * Guide</i>.</p> <p>PIN block translation involves changing a PIN block from one
   * encryption key to another and optionally change its format. PIN block
   * translation occurs entirely within the HSM boundary and PIN data never enters or
   * leaves Amazon Web Services Payment Cryptography in clear text. The encryption
   * key transformation can be from PEK (Pin Encryption Key) to BDK (Base Derivation
   * Key) for DUKPT or from BDK for DUKPT to PEK.</p> <p>Amazon Web Services Payment
   * Cryptography also supports use of dynamic keys, ECDH (Elliptic Curve
   * Diffie-Hellman) based key exchange, and DK (ZKA) PAC session key derivation for
   * this operation.</p> <p>Dynamic keys allow you to pass a PEK as a TR-31
   * WrappedKeyBlock. They can be used when key material is frequently rotated, such
   * as during every card transaction, and there is need to avoid importing
   * short-lived keys into Amazon Web Services Payment Cryptography. To translate PIN
   * block using dynamic keys, the <code>keyARN</code> is the Key Encryption Key
   * (KEK) of the TR-31 wrapped PEK. The incoming wrapped key shall have a key
   * purpose of P0 with a mode of use of B or D. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/use-cases-acquirers-dynamickeys.html">Using
   * Dynamic Keys</a> in the <i>Amazon Web Services Payment Cryptography User
   * Guide</i>.</p> <p>Using ECDH key exchange, you can receive cardholder selectable
   * PINs into Amazon Web Services Payment Cryptography. The ECDH derived key
   * protects the incoming PIN block, which is translated to a PEK encrypted PIN
   * block for use within the service. You can also use ECDH for reveal PIN, wherein
   * the service translates the PIN block from PEK to a ECDH derived encryption key.
   * For more information on establishing ECDH derived keys, see the <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/create-keys.html">Creating
   * keys</a> in the <i>Amazon Web Services Payment Cryptography User Guide</i>.</p>
   * <p>To translate a PIN block using DK (ZKA), you must already have a DK (ZKA) key
   * in your account with <code>KeyUsage</code> set to
   * <code>TR31_11_ZKA_MASTER_KEY</code>, <code>KeyAlgorithm</code> set to
   * <code>TDES_2KEY</code>, and <code>KeyModesOfUse</code> set to
   * <code>DeriveKey</code>. Only one side of the translation can use a DK (ZKA) key,
   * and the PIN block on that side must use ISO 9564 format 0. You can't use a DK
   * (ZKA) key in a translation that specifies
   * <code>IncomingAs2805Attributes</code>.</p> <p>The allowed combinations of PIN
   * block format translations are guided by PCI. It is important to note that not
   * all encrypted PIN block formats (example, format 1) require PAN (Primary Account
   * Number) as input. And as such, PIN block format that requires PAN (example,
   * formats 0,3,4) cannot be translated to a format (format 1) that does not require
   * a PAN for generation. </p> <p>For information about valid keys for this
   * operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>.</p>  <p>Amazon Web Services Payment
   * Cryptography currently supports ISO PIN block 4 translation for PIN block built
   * using legacy PAN length. That is, PAN is the right most 12 digits excluding the
   * check digits.</p>  <p> <b>Cross-account use</b>: This operation supports
   * cross-account use when the key has a resource-based policy that grants access.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>GeneratePinData</a> </p> </li> <li> <p> <a>VerifyPinData</a> </p> </li>
   * </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/TranslatePinData">AWS
   * API Reference</a></p>
   */
  virtual Model::TranslatePinDataOutcome TranslatePinData(const Model::TranslatePinDataRequest& request) const;

  /**
   * A Callable wrapper for TranslatePinData that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename TranslatePinDataRequestT = Model::TranslatePinDataRequest>
  Model::TranslatePinDataOutcomeCallable TranslatePinDataCallable(const TranslatePinDataRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::TranslatePinData, request);
  }

  /**
   * An Async wrapper for TranslatePinData that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename TranslatePinDataRequestT = Model::TranslatePinDataRequest>
  void TranslatePinDataAsync(const TranslatePinDataRequestT& request, const TranslatePinDataResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::TranslatePinData, request, handler, context);
  }

  /**
   * <p>Verifies Authorization Request Cryptogram (ARQC) for a EMV chip payment card
   * authorization. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/data-operations.verifyauthrequestcryptogram.html">Verify
   * auth request cryptogram</a> in the <i>Amazon Web Services Payment Cryptography
   * User Guide</i>.</p> <p>ARQC generation is done outside of Amazon Web Services
   * Payment Cryptography and is typically generated on a point of sale terminal for
   * an EMV chip card to obtain payment authorization during transaction time. For
   * ARQC verification, you must first import the ARQC generated outside of Amazon
   * Web Services Payment Cryptography by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_ImportKey.html">ImportKey</a>.
   * This operation uses the imported ARQC and an major encryption key (DUKPT)
   * created by calling <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/APIReference/API_CreateKey.html">CreateKey</a>
   * to either provide a boolean ARQC verification result or provide an APRC
   * (Authorization Response Cryptogram) response using Method 1 or Method 2. The
   * <code>ARPC_METHOD_1</code> uses <code>AuthResponseCode</code> to generate ARPC
   * and <code>ARPC_METHOD_2</code> uses <code>CardStatusUpdate</code> to generate
   * ARPC. </p> <p>For information about valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>.</p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>VerifyCardValidationData</a> </p> </li> <li> <p> <a>VerifyPinData</a> </p>
   * </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/VerifyAuthRequestCryptogram">AWS
   * API Reference</a></p>
   */
  virtual Model::VerifyAuthRequestCryptogramOutcome VerifyAuthRequestCryptogram(
      const Model::VerifyAuthRequestCryptogramRequest& request) const;

  /**
   * A Callable wrapper for VerifyAuthRequestCryptogram that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename VerifyAuthRequestCryptogramRequestT = Model::VerifyAuthRequestCryptogramRequest>
  Model::VerifyAuthRequestCryptogramOutcomeCallable VerifyAuthRequestCryptogramCallable(
      const VerifyAuthRequestCryptogramRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::VerifyAuthRequestCryptogram, request);
  }

  /**
   * An Async wrapper for VerifyAuthRequestCryptogram that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename VerifyAuthRequestCryptogramRequestT = Model::VerifyAuthRequestCryptogramRequest>
  void VerifyAuthRequestCryptogramAsync(const VerifyAuthRequestCryptogramRequestT& request,
                                        const VerifyAuthRequestCryptogramResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::VerifyAuthRequestCryptogram, request, handler, context);
  }

  /**
   * <p>Verifies card-related validation data using algorithms such as Card
   * Verification Values (CVV/CVV2), Dynamic Card Verification Values (dCVV/dCVV2)
   * and Card Security Codes (CSC). For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/verify-card-data.html">Verify
   * card data</a> in the <i>Amazon Web Services Payment Cryptography User
   * Guide</i>.</p> <p>This operation validates the CVV or CSC codes that is printed
   * on a payment credit or debit card during card payment transaction. The input
   * values are typically provided as part of an inbound transaction to an issuer or
   * supporting platform partner. Amazon Web Services Payment Cryptography uses CVV
   * or CSC, PAN (Primary Account Number) and expiration date of the card to check
   * its validity during transaction processing. In this operation, the CVK (Card
   * Verification Key) encryption key for use with card data verification is same as
   * the one in used for <a>GenerateCardValidationData</a>. </p> <p>For information
   * about valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>. </p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>GenerateCardValidationData</a> </p> </li> <li> <p>
   * <a>VerifyAuthRequestCryptogram</a> </p> </li> <li> <p> <a>VerifyPinData</a> </p>
   * </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/VerifyCardValidationData">AWS
   * API Reference</a></p>
   */
  virtual Model::VerifyCardValidationDataOutcome VerifyCardValidationData(const Model::VerifyCardValidationDataRequest& request) const;

  /**
   * A Callable wrapper for VerifyCardValidationData that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename VerifyCardValidationDataRequestT = Model::VerifyCardValidationDataRequest>
  Model::VerifyCardValidationDataOutcomeCallable VerifyCardValidationDataCallable(const VerifyCardValidationDataRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::VerifyCardValidationData, request);
  }

  /**
   * An Async wrapper for VerifyCardValidationData that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename VerifyCardValidationDataRequestT = Model::VerifyCardValidationDataRequest>
  void VerifyCardValidationDataAsync(const VerifyCardValidationDataRequestT& request,
                                     const VerifyCardValidationDataResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::VerifyCardValidationData, request, handler, context);
  }

  /**
   * <p>Verifies a Message Authentication Code (MAC). </p> <p>You can use this
   * operation to verify MAC for message data authentication such as . In this
   * operation, you must use the same message data, secret encryption key and MAC
   * algorithm that was used to generate MAC. You can use this operation to verify a
   * DUPKT, CMAC, HMAC or EMV MAC by setting generation attributes and algorithm to
   * the associated values. </p> <p>To verify a MAC using DK (ZKA) session key
   * derivation, you must already have a DK (ZKA) key in your account with
   * <code>KeyUsage</code> set to <code>TR31_11_ZKA_MASTER_KEY</code>,
   * <code>KeyAlgorithm</code> set to <code>TDES_2KEY</code>, and
   * <code>KeyModesOfUse</code> set to <code>DeriveKey</code>.</p> <p>For information
   * about valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>. </p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>GenerateMac</a> </p> </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/VerifyMac">AWS
   * API Reference</a></p>
   */
  virtual Model::VerifyMacOutcome VerifyMac(const Model::VerifyMacRequest& request) const;

  /**
   * A Callable wrapper for VerifyMac that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename VerifyMacRequestT = Model::VerifyMacRequest>
  Model::VerifyMacOutcomeCallable VerifyMacCallable(const VerifyMacRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::VerifyMac, request);
  }

  /**
   * An Async wrapper for VerifyMac that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename VerifyMacRequestT = Model::VerifyMacRequest>
  void VerifyMacAsync(const VerifyMacRequestT& request, const VerifyMacResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::VerifyMac, request, handler, context);
  }

  /**
   * <p>Verifies pin-related data such as PIN and PIN Offset using algorithms
   * including VISA PVV, IBM3624, and stored PIN block comparison. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/verify-pin-data.html">Verify
   * PIN data</a> in the <i>Amazon Web Services Payment Cryptography User
   * Guide</i>.</p> <p>A card holder PIN data is never transmitted in clear to or
   * from Amazon Web Services Payment Cryptography. For VISA PVV and IBM3624 methods,
   * this operation uses a PIN Verification Key (PVK) for PIN or PIN Offset
   * verification and a PIN Encryption Key (PEK) to decrypt the incoming
   * <code>EncryptedPinBlock</code>. For the stored PIN block comparison method, both
   * keys are PIN Encryption Keys (PEKs), and Amazon Web Services Payment
   * Cryptography compares the PIN in the incoming <code>EncryptedPinBlock</code>
   * with the PIN in the stored encrypted PIN block.</p> <p>For information about
   * valid keys for this operation, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/keys-validattributes.html">Understanding
   * key attributes</a> and <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/crypto-ops-validkeys-ops.html">Key
   * types for specific data operations</a> in the <i>Amazon Web Services Payment
   * Cryptography User Guide</i>. </p> <p> <b>Cross-account use</b>: This operation
   * supports cross-account use when the key has a resource-based policy that grants
   * access. For more information, see <a
   * href="https://docs.aws.amazon.com/payment-cryptography/latest/userguide/security_iam_resource-based-policies.html">Resource-based
   * policies</a>.</p> <p> <b>Related operations:</b> </p> <ul> <li> <p>
   * <a>GeneratePinData</a> </p> </li> <li> <p> <a>TranslatePinData</a> </p> </li>
   * </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/VerifyPinData">AWS
   * API Reference</a></p>
   */
  virtual Model::VerifyPinDataOutcome VerifyPinData(const Model::VerifyPinDataRequest& request) const;

  /**
   * A Callable wrapper for VerifyPinData that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename VerifyPinDataRequestT = Model::VerifyPinDataRequest>
  Model::VerifyPinDataOutcomeCallable VerifyPinDataCallable(const VerifyPinDataRequestT& request) const {
    return SubmitCallable(&PaymentCryptographyDataClient::VerifyPinData, request);
  }

  /**
   * An Async wrapper for VerifyPinData that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename VerifyPinDataRequestT = Model::VerifyPinDataRequest>
  void VerifyPinDataAsync(const VerifyPinDataRequestT& request, const VerifyPinDataResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PaymentCryptographyDataClient::VerifyPinData, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<PaymentCryptographyDataEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<PaymentCryptographyDataClient>;
  void init(const PaymentCryptographyDataClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, PaymentCryptographyDataError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  PaymentCryptographyDataClientConfiguration m_clientConfiguration;
  std::shared_ptr<PaymentCryptographyDataEndpointProviderBase> m_endpointProvider;
};

}  // namespace PaymentCryptographyData
}  // namespace Aws
