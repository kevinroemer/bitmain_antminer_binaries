void __fastcall BN_clear_free(int a1)
{
  unsigned __int8 *v2; // r0
  int v3; // r5

  if ( a1 )
  {
    v2 = *(unsigned __int8 **)a1;
    if ( v2 )
    {
      OPENSSL_cleanse(v2, 4 * *(_DWORD *)(a1 + 8));
      v3 = *(_DWORD *)(a1 + 16);
      if ( (v3 & 2) != 0 )
      {
        goto LABEL_xF88;
      }

      CRYPTO_free(*(void **)a1);
    }

    v3 = *(_DWORD *)(a1 + 16);

LABEL_xF88:
    OPENSSL_cleanse((unsigned __int8 *)a1, 20u);
    if ( (v3 & 1) != 0 )
    {
      CRYPTO_free((void *)a1);
    }
  }
}
