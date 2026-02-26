_DWORD *__fastcall pkey_hmac_copy(int a1, int a2)
{
  _DWORD *result; // r0
  _DWORD *v5; // r4
  _DWORD *v6; // r6
  _DWORD *v7; // r8
  int v8; // r1

  result = CRYPTO_malloc(228, (int)"hm_pmeth.c", 78);
  v5 = result;
  if ( result )
  {
    v6 = result + 5;
    *result = 0;
    result[3] = 0;
    result[1] = 0;
    result[4] = 0;
    result[2] = 4;
    HMAC_CTX_init(result + 5);
    *(_DWORD *)(a1 + 20) = v5;
    v7 = *(_DWORD **)(a2 + 20);
    *(_DWORD *)(a1 + 36) = 0;
    *v5 = *v7;
    HMAC_CTX_init(v6);
    result = (_DWORD *)HMAC_CTX_copy(v6, v7 + 5);
    if ( result )
    {
      v8 = v7[3];
      return (_DWORD *)(!v8 || ASN1_OCTET_STRING_set(v5 + 1, v8, v7[1]) != 0);
    }
  }

  return result;
}
