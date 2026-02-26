void __fastcall BIO_free_all(_DWORD *a1)
{
  _DWORD *v1; // r4
  int v2; // r5
  _DWORD *v3; // r6
  int (__fastcall *v4)(_DWORD *, int, _DWORD, _DWORD, _DWORD, int); // r12
  void (__fastcall *v5)(_DWORD *); // r3

  v1 = a1;
  if ( a1 )
  {
    do
    {
      v2 = v1[11];
      v3 = (_DWORD *)v1[9];
      if ( CRYPTO_add_lock(v1 + 11, -1, 21, (int)"bio_lib.c", 114) > 0
        || (v4 = (int (__fastcall *)(_DWORD *, int, _DWORD, _DWORD, _DWORD, int))v1[1]) != nullptr
        && v4(v1, 1, 0, 0, 0, 1) <= 0 )
      {
        if ( v2 > 1 )
        {
          return;
        }
      }
      else
      {
        CRYPTO_free_ex_data(0, (int)v1, (int)(v1 + 14));
        if ( *v1 )
        {
          v5 = *(void (__fastcall **)(_DWORD *))(*v1 + 32);
          if ( v5 )
          {
            v5(v1);
          }
        }

        CRYPTO_free(v1);
        if ( v2 > 1 )
        {
          return;
        }
      }

      v1 = v3;
    }
    while ( v3 );
  }
}
