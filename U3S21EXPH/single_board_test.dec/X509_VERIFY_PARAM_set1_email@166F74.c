int __fastcall X509_VERIFY_PARAM_set1_email(int a1, const void *a2, size_t a3)
{
  int v4; // r4
  size_t v5; // r5
  void *v6; // r7
  void *v7; // r0

  v4 = *(_DWORD *)(a1 + 32);
  v5 = a3;
  if ( a2 )
  {
    if ( a3 )
    {
      v6 = BUF_memdup(a2, a3);
    }
    else
    {
      v6 = BUF_strdup((const char *)a2);
      v5 = sub_4B2A4((const char *)a2);
    }

    if ( !v6 )
    {
      return 0;
    }
  }
  else
  {
    v6 = nullptr;
    v5 = 0;
  }

  v7 = *(void **)(v4 + 12);
  if ( v7 )
  {
    CRYPTO_free(v7);
  }

  *(_DWORD *)(v4 + 12) = v6;
  if ( v4 != -16 )
  {
    *(_DWORD *)(v4 + 16) = v5;
  }

  return 1;
}
