int __fastcall X509_VERIFY_PARAM_set1_ip(int a1, const char *a2, size_t a3)
{
  size_t v3; // r4
  int v6; // r5
  int v7; // r8
  void *v8; // r7
  void *v9; // r0

  v3 = a3;
  if ( (a3 & 0xFFFFFFFB) != 0 )
  {
    if ( a3 != 16 )
    {
      return 0;
    }

    v6 = *(_DWORD *)(a1 + 32);
    v7 = v6 + 24;
    if ( a2 )
    {
      goto LABEL_x392;
    }

LABEL_x39E:
    v8 = (void *)a2;
    v3 = (size_t)a2;
    goto LABEL_x372;
  }

  v6 = *(_DWORD *)(a1 + 32);
  v7 = v6 + 24;
  if ( !a2 )
  {
    goto LABEL_x39E;
  }

  if ( !a3 )
  {
    v8 = BUF_strdup(a2);
    v3 = strlen(a2);
    goto LABEL_x36E;
  }

LABEL_x392:
  v8 = BUF_memdup(a2, a3);

LABEL_x36E:
  if ( !v8 )
  {
    return 0;
  }

LABEL_x372:
  v9 = *(void **)(v6 + 20);
  if ( v9 )
  {
    CRYPTO_free(v9);
  }

  *(_DWORD *)(v6 + 20) = v8;
  if ( v7 )
  {
    *(_DWORD *)(v6 + 24) = v3;
  }

  return 1;
}
