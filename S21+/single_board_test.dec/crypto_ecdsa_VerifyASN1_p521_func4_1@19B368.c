// crypto/ecdsa.VerifyASN1.p521.func4.1
crypto_internal_nistec_P521Point *__gostk crypto_ecdsa_VerifyASN1_p521_func4_1()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  return crypto_internal_nistec_NewP521Point();
}
