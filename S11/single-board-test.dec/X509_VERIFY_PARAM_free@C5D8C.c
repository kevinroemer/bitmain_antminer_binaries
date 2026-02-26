void __fastcall X509_VERIFY_PARAM_free(void *a1)
{
  int *v2; // r0
  int v3; // r5
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0

  if ( a1 )
  {
    v2 = *((int **)a1 + 7);
    *(_DWORD *)a1 = 0;
    *((_DWORD *)a1 + 4) = 0;
    *((_DWORD *)a1 + 5) = 0;
    *((_DWORD *)a1 + 2) = 0;
    *((_DWORD *)a1 + 3) = 0;
    *((_DWORD *)a1 + 6) = -1;
    if ( v2 )
    {
      sk_pop_free(v2, (void (__fastcall *)(int))ASN1_OBJECT_free);
      *((_DWORD *)a1 + 7) = 0;
    }

    v3 = *((_DWORD *)a1 + 8);
    if ( *(_DWORD *)v3 )
    {
      sk_pop_free(*(int **)v3, (void (__fastcall *)(int))str_free);
      *(_DWORD *)v3 = 0;
    }

    v4 = *(void **)(v3 + 8);
    if ( v4 )
    {
      CRYPTO_free(v4);
    }

    v5 = *(void **)(v3 + 12);
    if ( v5 )
    {
      CRYPTO_free(v5);
      *(_DWORD *)(v3 + 12) = 0;
      *(_DWORD *)(v3 + 16) = 0;
    }

    v6 = *(void **)(v3 + 20);
    if ( v6 )
    {
      CRYPTO_free(v6);
      *(_DWORD *)(v3 + 20) = 0;
      *(_DWORD *)(v3 + 24) = 0;
    }

    CRYPTO_free(*((void **)a1 + 8));
    CRYPTO_free(a1);
  }
}
