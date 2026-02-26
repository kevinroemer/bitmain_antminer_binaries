int __fastcall rsa_priv_encode(int *a1, int a2)
{
  int v3; // r6
  char **v4; // r0
  int v5; // r4
  int result; // r0
  int v7; // [sp+14h] [bp-4h] BYREF

  v7 = 0;
  v3 = i2d_RSAPrivateKey(*(_DWORD *)(a2 + 20), (int)&v7);
  if ( v3 <= 0 )
  {
    ERR_put_error(4, 138, 65, (int)"rsa_ameth.c", 138);
    return 0;
  }
  else
  {
    v4 = OBJ_nid2obj(6u);
    v5 = PKCS8_pkey_set0(a1, (int)v4, 0, 5, 0, v7, v3);
    result = 1;
    if ( !v5 )
    {
      ERR_put_error(4, 138, 65, (int)"rsa_ameth.c", 144);
      return 0;
    }
  }

  return result;
}
