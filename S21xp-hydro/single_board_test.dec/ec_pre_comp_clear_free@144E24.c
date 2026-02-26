void __fastcall ec_pre_comp_clear_free(int a1)
{
  unsigned __int8 **v2; // r0
  unsigned __int8 *v3; // r3
  int v4; // r4
  unsigned __int8 *v5; // t1

  if ( a1 )
  {
    if ( CRYPTO_add_lock((_DWORD *)(a1 + 24), -1, 36, (int)"ec_mult.c", 159) <= 0 )
    {
      v2 = *(unsigned __int8 ***)(a1 + 16);
      if ( v2 )
      {
        v3 = *v2;
        if ( *v2 )
        {
          v4 = *(_DWORD *)(a1 + 16);
          do
          {
            EC_POINT_clear_free(v3);
            OPENSSL_cleanse((unsigned __int8 *)v4, 4u);
            v5 = *(unsigned __int8 **)(v4 + 4);
            v4 += 4;
            v3 = v5;
          }
          while ( v5 );

          v2 = *(unsigned __int8 ***)(a1 + 16);
        }

        CRYPTO_free(v2);
      }

      OPENSSL_cleanse((unsigned __int8 *)a1, 28u);
      CRYPTO_free((void *)a1);
    }
  }
}
