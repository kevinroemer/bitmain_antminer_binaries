// crypto/ecdsa.VerifyASN1.p256.func2.1
crypto_internal_nistec_P256Point *__gostk crypto_ecdsa_VerifyASN1_p256_func2_1()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  return crypto_internal_nistec_NewP256Point();
}
