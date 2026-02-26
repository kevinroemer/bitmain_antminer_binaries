int __fastcall X509_VERIFY_PARAM_set1_email(int a1, char *s, void *a3)
{
  int v4; // r7
  char *v5; // r4
  void *v6; // r6
  int result; // r0

  v4 = a1 + 52;
  v5 = s;
  if ( !s )
  {
    v6 = nullptr;

LABEL_x15A:
    CRYPTO_free(*(void **)(a1 + 48));
    *(_DWORD *)(a1 + 48) = v5;
    if ( v4 )
    {
      *(_DWORD *)(a1 + 52) = v6;
    }

    return 1;
  }

  v6 = a3;
  if ( !a3 )
  {
    v6 = (void *)strlen(s);
  }

  result = (int)CRYPTO_memdup(v5, v6);
  v5 = (char *)result;
  if ( result )
  {
    goto LABEL_x15A;
  }

  return result;
}
