int __fastcall cms_RecipientInfo_kekri_encrypt(int a1, int a2)
{
  int v2; // r4
  int v3; // r5
  int v4; // r6
  _BYTE *v5; // r0
  void *v6; // r7
  int v7; // r2
  unsigned __int8 v9[248]; // [sp+Ch] [bp-F8h] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  v3 = *(_DWORD *)(v2 + 16);
  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
  if ( v3 )
  {
    v3 = AES_set_encrypt_key(*(_DWORD *)(v2 + 16), 8 * *(_DWORD *)(v2 + 20), v9);
    if ( v3 )
    {
      ERR_put_error(46, 136, 115, (int)"cms_env.c", 700);
      v3 = 0;
    }
    else
    {
      v5 = CRYPTO_malloc(*(_DWORD *)(v4 + 20) + 8, (int)"cms_env.c", 704);
      v6 = v5;
      if ( v5 )
      {
        v7 = AES_wrap_key(v9, 0, v5, *(_DWORD *)(v4 + 16), *(_DWORD *)(v4 + 20));
        if ( v7 <= 0 )
        {
          ERR_put_error(46, 136, 159, (int)"cms_env.c", 714);
          CRYPTO_free(v6);
        }
        else
        {
          v3 = 1;
          ASN1_STRING_set0(*(_DWORD **)(v2 + 12), (int)v6, v7);
        }
      }
      else
      {
        v3 = 0;
        ERR_put_error(46, 136, 65, (int)"cms_env.c", 707);
      }
    }

    OPENSSL_cleanse(v9, 244u);
  }
  else
  {
    ERR_put_error(46, 136, 130, (int)"cms_env.c", 694);
  }

  return v3;
}
