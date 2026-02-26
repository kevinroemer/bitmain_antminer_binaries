void __fastcall BN_CTX_free(void **a1)
{
  int *v2; // r4
  int *v3; // r5
  int v4; // r3
  int *v5; // r0
  void *v6; // r0

  if ( a1 )
  {
    CRYPTO_free(a1[5]);
    v2 = (int *)*a1;
    for ( a1[5] = nullptr; v2; *a1 = v2 )
    {
      v3 = v2 + 80;
      do
      {
        v4 = *v2;
        v5 = v2;
        v2 += 5;
        if ( v4 )
        {
          BN_clear_free(v5);
        }
      }
      while ( v2 != v3 );

      v6 = *a1;
      a1[1] = *((void **)*a1 + 81);
      CRYPTO_free(v6);
      v2 = (int *)a1[1];
    }

    CRYPTO_free(a1);
  }
}
