void __fastcall EC_EX_DATA_clear_free_data(void **a1, void *a2, void *a3, void (__fastcall *a4)(void *))
{
  void **v4; // r4
  void **v5; // r6
  void *v6; // r5

  if ( a1 )
  {
    v4 = (void **)*a1;
    if ( *a1 )
    {
      v5 = a1;
      while ( v4[2] != a2 || v4[3] != a3 || v4[4] != a4 )
      {
        v5 = v4;
        v4 = (void **)*v4;
        if ( !v4 )
        {
          return;
        }
      }

      v6 = *v4;
      a4(v4[1]);
      CRYPTO_free(*v5);
      *v5 = v6;
    }
  }
}
