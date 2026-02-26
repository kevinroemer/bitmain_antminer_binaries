// crypto/ecdsa.VerifyASN1.p224.func1.1
crypto_internal_nistec_P224Point *__gostk crypto_ecdsa_VerifyASN1_p224_func1_1()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  return crypto_internal_nistec_NewP224Point();
}
