int __fastcall DSA_verify(int a1, int a2, int a3, const void *a4, int a5, int a6)
{
  signed int v9; // r4
  int v10; // r5
  void *ptr; // [sp+4h] [bp-Ch] BYREF
  const void *v13; // [sp+8h] [bp-8h] BYREF
  void *s2; // [sp+Ch] [bp-4h] BYREF

  v13 = a4;
  s2 = nullptr;
  ptr = (void *)DSA_SIG_new();
  if ( !ptr )
  {
    return -1;
  }

  if ( ASN1_item_d2i(&ptr, &v13, a5, &DSA_SIG_it) )
  {
    v9 = ASN1_item_i2d(ptr, &s2, &DSA_SIG_it);
    if ( a5 == v9 && !memcmp(a4, s2, v9) )
    {
      v10 = DSA_do_verify(a2, a3, ptr, a6);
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

  DSA_SIG_free(ptr);
  return v10;
}
