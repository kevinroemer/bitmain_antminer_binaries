void __fastcall sk_pop_free(int *ptr, void (__fastcall *a2)(int))
{
  int v4; // r6
  _DWORD *v5; // r2
  int v6; // r4
  int v7; // r3

  if ( ptr )
  {
    v4 = *ptr;
    v5 = (_DWORD *)ptr[1];
    if ( *ptr > 0 )
    {
      v6 = 0;
      do
      {
        v7 = v5[v6++];
        if ( v7 )
        {
          a2(v7);
          v5 = (_DWORD *)ptr[1];
          v4 = *ptr;
        }
      }
      while ( v4 > v6 );
    }

    if ( v5 )
    {
      CRYPTO_free(v5);
    }

    CRYPTO_free(ptr);
  }
}
