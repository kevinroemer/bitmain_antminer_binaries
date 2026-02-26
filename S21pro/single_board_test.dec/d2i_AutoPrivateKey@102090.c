int __fastcall d2i_AutoPrivateKey(int *a1, int *a2, int a3)
{
  int v6; // r9
  int v7; // r4
  int v8; // r0
  int result; // r0
  __int64 v10; // r0
  int v11; // r4
  int v12; // r2
  int v13; // r1
  int v14; // r2
  int v15; // r9
  int v16; // r4
  int v17; // r0
  int v18; // [sp+Ch] [bp-8h] BYREF

  ERR_set_mark();
  v18 = *a2;
  v6 = d2i_PKCS8_PRIV_KEY_INFO(0, &v18, a3);
  if ( v6 )
  {
    v7 = EVP_PKCS82PKEY();
    if ( v7 )
    {
      v8 = PKCS8_PRIV_KEY_INFO_free(v6);
      *a2 = v18;
      ERR_clear_last_mark(v8);
      result = v7;
      if ( a1 )
      {
        result = v7;
        *a1 = v7;
      }
    }
    else
    {
      v17 = PKCS8_PRIV_KEY_INFO_free(v6);
      ERR_clear_last_mark(v17);
      ERR_put_error(13, 207, 167, "crypto/asn1/d2i_pr.c", 123);
      return 0;
    }
  }
  else
  {
    v18 = *a2;
    v10 = d2i_ASN1_SEQUENCE_ANY(0, &v18, a3);
    v11 = v10;
    v18 = *a2;
    if ( OPENSSL_sk_num(v10, HIDWORD(v10), v12) == 6 )
    {
      v15 = 116;
    }

    else if ( OPENSSL_sk_num(v11, v13, v14) == 4 )
    {
      v15 = 408;
    }
    else
    {
      v15 = 6;
    }

    OPENSSL_sk_pop_free(v11, ASN1_TYPE_free);
    v16 = d2i_PrivateKey(v15, a1, a2, a3);
    if ( v16 )
    {
      ERR_pop_to_mark();
      return v16;
    }
    else
    {
      ((void (*)(void))ERR_clear_last_mark)();
      return 0;
    }
  }

  return result;
}
