void __fastcall ec_pre_comp_free(_DWORD *a1)
{
  void **v2; // r4
  void *v3; // r0
  void *v4; // t1

  if ( a1 )
  {
    if ( CRYPTO_add_lock(a1 + 6, -1, 36, (int)"ec_mult.c", 137) <= 0 )
    {
      v2 = (void **)a1[4];
      if ( v2 )
      {
        v3 = *v2;
        if ( *v2 )
        {
          do
          {
            EC_POINT_free(v3);
            v4 = v2[1];
            ++v2;
            v3 = v4;
          }
          while ( v4 );

          v2 = (void **)a1[4];
        }

        CRYPTO_free(v2);
      }

      CRYPTO_free(a1);
    }
  }
}
