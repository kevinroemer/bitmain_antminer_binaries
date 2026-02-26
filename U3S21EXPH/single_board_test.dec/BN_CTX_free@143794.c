void __fastcall BN_CTX_free(void **ptr)
{
  _DWORD *v2; // r4
  void *v3; // r0

  if ( ptr )
  {
    if ( ptr[7] )
    {
      CRYPTO_free(ptr[5]);
    }

    v2 = *ptr;
    if ( *ptr )
    {
      do
      {
        if ( *v2 )
        {
          BN_clear_free((int)v2);
        }

        if ( v2[5] )
        {
          BN_clear_free((int)(v2 + 5));
        }

        if ( v2[10] )
        {
          BN_clear_free((int)(v2 + 10));
        }

        if ( v2[15] )
        {
          BN_clear_free((int)(v2 + 15));
        }

        if ( v2[20] )
        {
          BN_clear_free((int)(v2 + 20));
        }

        if ( v2[25] )
        {
          BN_clear_free((int)(v2 + 25));
        }

        if ( v2[30] )
        {
          BN_clear_free((int)(v2 + 30));
        }

        if ( v2[35] )
        {
          BN_clear_free((int)(v2 + 35));
        }

        if ( v2[40] )
        {
          BN_clear_free((int)(v2 + 40));
        }

        if ( v2[45] )
        {
          BN_clear_free((int)(v2 + 45));
        }

        if ( v2[50] )
        {
          BN_clear_free((int)(v2 + 50));
        }

        if ( v2[55] )
        {
          BN_clear_free((int)(v2 + 55));
        }

        if ( v2[60] )
        {
          BN_clear_free((int)(v2 + 60));
        }

        if ( v2[65] )
        {
          BN_clear_free((int)(v2 + 65));
        }

        if ( v2[70] )
        {
          BN_clear_free((int)(v2 + 70));
        }

        if ( v2[75] )
        {
          BN_clear_free((int)(v2 + 75));
        }

        v3 = *ptr;
        ptr[1] = *((void **)*ptr + 81);
        CRYPTO_free(v3);
        v2 = ptr[1];
        *ptr = v2;
      }
      while ( v2 );
    }

    CRYPTO_free(ptr);
  }
}
