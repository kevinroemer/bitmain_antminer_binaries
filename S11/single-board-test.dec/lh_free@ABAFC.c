void __fastcall lh_free(_DWORD *a1)
{
  unsigned int v2; // r2
  _DWORD *v3; // r3
  unsigned int i; // r5
  _DWORD *v5; // r0
  _DWORD *v6; // r4

  if ( a1 )
  {
    v2 = a1[3];
    v3 = (_DWORD *)*a1;
    if ( v2 )
    {
      for ( i = 0; i < v2; ++i )
      {
        v5 = (_DWORD *)v3[i];
        if ( v5 )
        {
          do
          {
            v6 = (_DWORD *)v5[1];
            CRYPTO_free(v5);
            v5 = v6;
          }
          while ( v6 );

          v3 = (_DWORD *)*a1;
          v2 = a1[3];
        }
      }
    }

    CRYPTO_free(v3);
    CRYPTO_free(a1);
  }
}
