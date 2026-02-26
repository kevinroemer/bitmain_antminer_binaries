// crypto/x509.SignatureAlgorithm.String
string __gostk crypto_x509_SignatureAlgorithm_String(int algo)
{
  int v1; // r10
  int v2; // r1
  _crypto_x509_algo_crypto_x509_SignatureAlgorithm_crypto_x509_name_string_crypto_x509_oid_encoding_asn1_ObjectIdentifier_crypto_x509_params_encoding_asn1_RawValue_crypto_x509_pubKeyAlgo_crypto_x509_PublicKeyAlgorithm_crypto_x509_hash_crypto_Hash_crypto_x509_isRSAPSS_bool_ *array; // r0
  int i; // r3
  int v5; // r3
  int details; // [sp+18h] [bp-4Ch]
  string details_4; // [sp+1Ch] [bp-48h]
  _crypto_x509_algo_crypto_x509_SignatureAlgorithm_crypto_x509_name_string_crypto_x509_oid_encoding_asn1_ObjectIdentifier_crypto_x509_params_encoding_asn1_RawValue_crypto_x509_pubKeyAlgo_crypto_x509_PublicKeyAlgorithm_crypto_x509_hash_crypto_Hash_crypto_x509_isRSAPSS_bool_ *v8; // [sp+60h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  array = crypto_x509_signatureAlgorithmDetails.array;
  for ( i = crypto_x509_signatureAlgorithmDetails.len; i > 0; i = v5 - 1 )
  {
    v8 = array;
    ((void (*)(void))loc_8F044)();
    if ( algo == details )
    {
      return details_4;
    }

    array = v8 + 1;
  }

  return strconv_FormatInt(algo, 10);
}
