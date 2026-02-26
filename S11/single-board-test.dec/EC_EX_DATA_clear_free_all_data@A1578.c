void __fastcall EC_EX_DATA_clear_free_all_data(void **a1)
{
  void (__fastcall **v2)(_DWORD); // r4
  void (__fastcall *v3)(_DWORD); // r5
  void *v4; // r0

  if ( a1 )
  {
    v2 = (void (__fastcall **)(_DWORD))*a1;
    if ( *a1 )
    {
      do
      {
        v3 = *v2;
        v2[4](v2[1]);
        v4 = v2;
        v2 = (void (__fastcall **)(_DWORD))v3;
        CRYPTO_free(v4);
      }
      while ( v3 );
    }

    *a1 = nullptr;
  }
}
