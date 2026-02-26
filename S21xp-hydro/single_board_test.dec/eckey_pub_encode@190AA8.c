int __fastcall eckey_pub_encode(int *a1, int a2)
{
  int v2; // r4
  int v4; // r0
  _BYTE *v5; // r5
  int v6; // r4
  char **v7; // r0
  int result; // r0
  void *ptr; // [sp+Ch] [bp-10h] BYREF
  int v10; // [sp+10h] [bp-Ch] BYREF
  void *v11; // [sp+14h] [bp-8h] BYREF

  v2 = *(_DWORD *)(a2 + 20);
  ptr = nullptr;
  if ( eckey_param2type(&v10, (char ***)&ptr, v2) )
  {
    v4 = i2o_ECPublicKey(v2, nullptr);
    if ( v4 > 0 && (v5 = CRYPTO_malloc(v4, (int)"ec_ameth.c", 120)) != nullptr )
    {
      v11 = v5;
      v6 = i2o_ECPublicKey(v2, &v11);
      if ( v6 > 0 )
      {
        v7 = OBJ_nid2obj(408u);
        if ( X509_PUBKEY_set0_param(a1, (int)v7, v10, (int)ptr, (int)v5, v6) )
        {
          return 1;
        }
      }
    }
    else
    {
      v5 = nullptr;
    }

    if ( v10 == 6 )
    {
      ASN1_OBJECT_free((void **)ptr);
    }
    else
    {
      ASN1_STRING_free(ptr);
    }

    result = (int)v5;
    if ( v5 )
    {
      CRYPTO_free(v5);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 216, 16, (int)"ec_ameth.c", 114);
    return 0;
  }

  return result;
}
