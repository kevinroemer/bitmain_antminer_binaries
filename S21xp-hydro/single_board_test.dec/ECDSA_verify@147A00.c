int __fastcall ECDSA_verify(int a1, int a2, int a3, const void *a4, int a5, int a6)
{
  signed int v9; // r4
  int v10; // r5
  int v12; // r5
  int v13; // r0
  int v14; // [sp+4h] [bp-Ch] BYREF
  const void *v15; // [sp+8h] [bp-8h] BYREF
  void *s2; // [sp+Ch] [bp-4h] BYREF

  v15 = a4;
  s2 = nullptr;
  v14 = ECDSA_SIG_new();
  if ( !v14 )
  {
    return -1;
  }

  if ( d2i_ECDSA_SIG(&v14, &v15, a5) )
  {
    v9 = i2d_ECDSA_SIG(v14, &s2);
    if ( v9 == a5 && !memcmp(a4, s2, v9) )
    {
      v12 = v14;
      v13 = ecdsa_check(a6);
      if ( v13 )
      {
        v10 = (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)(v13 + 12) + 12))(a2, a3, v12, a6);
      }
      else
      {
        v10 = 0;
      }
    }
    else
    {
      v10 = -1;
    }

    if ( v9 > 0 )
    {
      OPENSSL_cleanse((unsigned __int8 *)s2, v9);
      CRYPTO_free(s2);
    }
  }
  else
  {
    v10 = -1;
  }

  ECDSA_SIG_free(v14);
  return v10;
}
