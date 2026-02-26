void __fastcall EVP_PKEY_free(_DWORD *a1)
{
  int v2; // r3
  void (__fastcall *v3)(_DWORD *); // r3
  _DWORD *v4; // r0
  int *v5; // r0

  if ( a1 )
  {
    if ( CRYPTO_add_lock(a1 + 2, -1, 10, (int)"p_lib.c", 383) <= 0 )
    {
      v2 = a1[3];
      if ( v2 )
      {
        v3 = *(void (__fastcall **)(_DWORD *))(v2 + 84);
        if ( v3 )
        {
          v3(a1);
          a1[5] = 0;
        }
      }

      v4 = (_DWORD *)a1[4];
      if ( v4 )
      {
        ENGINE_finish(v4);
        a1[4] = 0;
      }

      v5 = (int *)a1[7];
      if ( v5 )
      {
        sk_pop_free(v5, (void (__fastcall *)(int))X509_ATTRIBUTE_free);
      }

      CRYPTO_free(a1);
    }
  }
}
