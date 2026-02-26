int __fastcall rsa_pub_encode(int *a1, int a2)
{
  int v3; // r6
  int result; // r0
  char **v5; // r0
  int v6; // r4
  void *ptr; // [sp+Ch] [bp-4h] BYREF

  ptr = nullptr;
  v3 = i2d_RSAPublicKey(*(_DWORD *)(a2 + 20), (int)&ptr);
  if ( v3 <= 0 )
  {
    return 0;
  }

  v5 = OBJ_nid2obj(6u);
  v6 = X509_PUBKEY_set0_param(a1, (int)v5, 5, 0, (int)ptr, v3);
  result = 1;
  if ( !v6 )
  {
    CRYPTO_free(ptr);
    return 0;
  }

  return result;
}
