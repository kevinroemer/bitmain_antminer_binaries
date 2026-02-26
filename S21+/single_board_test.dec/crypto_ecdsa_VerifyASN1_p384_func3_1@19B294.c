// crypto/ecdsa.VerifyASN1.p384.func3.1
crypto_internal_nistec_P384Point *__gostk crypto_ecdsa_VerifyASN1_p384_func3_1()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  return crypto_internal_nistec_NewP384Point();
}
