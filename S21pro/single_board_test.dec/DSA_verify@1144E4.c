int __fastcall DSA_verify(int a1, int a2, int a3, void *a4, size_t n, int a6)
{
  int v9; // r0
  void *v10; // r5
  int v11; // r4
  int v12; // r6
  const void *v14; // r0
  int v15; // r0
  size_t *v16; // [sp+4h] [bp-Ch] BYREF
  void *v17; // [sp+8h] [bp-8h] BYREF
  void *s2; // [sp+Ch] [bp-4h] BYREF

  v17 = a4;
  s2 = nullptr;
  v16 = (size_t *)DSA_SIG_new();
  if ( !v16 )
  {
    return -1;
  }

  if ( d2i_DSA_SIG((int *)&v16, &v17, n) )
  {
    v9 = i2d_DSA_SIG(v16, (_BYTE **)&s2);
    if ( n == v9 )
    {
      v10 = s2;
      v14 = a4;
      v11 = n;
      v12 = -1;
      if ( !memcmp(v14, s2, n) )
      {
        v15 = DSA_do_verify(a2, a3, v16, a6);
        v10 = s2;
        v12 = v15;
      }
    }
    else
    {
      v10 = s2;
      v11 = v9;
      v12 = -1;
    }
  }
  else
  {
    v11 = -1;
    v10 = s2;
    v12 = -1;
  }

  CRYPTO_clear_free((int)v10, v11, (size_t)"crypto/dsa/dsa_asn1.c");
  DSA_SIG_free((int **)v16);
  return v12;
}
