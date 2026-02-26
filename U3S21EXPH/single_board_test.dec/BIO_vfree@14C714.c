void __fastcall BIO_vfree(_DWORD *a1)
{
  int (__fastcall *v2)(_DWORD *); // r5
  void (__fastcall *v3)(_DWORD *); // r3

  if ( a1 )
  {
    if ( CRYPTO_add_lock(a1 + 11, -1, 21, (int)"bio_lib.c", 114) <= 0 )
    {
      v2 = (int (__fastcall *)(_DWORD *))a1[1];
      if ( !v2 || v2(a1) > 0 )
      {
        CRYPTO_free_ex_data(0, (int)a1, (int)(a1 + 14));
        if ( *a1 )
        {
          v3 = *(void (__fastcall **)(_DWORD *))(*a1 + 32);
          if ( v3 )
          {
            v3(a1);
          }
        }

        CRYPTO_free(a1);
      }
    }
  }
}
