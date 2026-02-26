_BYTE *__fastcall SRP_VBASE_new(const char *a1)
{
  _BYTE *v2; // r4
  _DWORD *v3; // r0
  _DWORD *v4; // r0
  _BYTE *v5; // r5
  void *v7; // r0
  void *v8; // r0

  v2 = CRYPTO_malloc(20, (int)"srp_vfy.c", 252);
  if ( v2 )
  {
    v3 = sk_new_null();
    *(_DWORD *)v2 = v3;
    if ( v3 && (v4 = sk_new_null(), (*((_DWORD *)v2 + 1) = v4) != 0) )
    {
      *((_DWORD *)v2 + 3) = 0;
      *((_DWORD *)v2 + 4) = 0;
      *((_DWORD *)v2 + 2) = 0;
      if ( a1 )
      {
        v5 = BUF_strdup(a1);
        *((_DWORD *)v2 + 2) = v5;
        if ( !v5 )
        {
          sk_free(*(_DWORD **)v2);
          sk_free(*((_DWORD **)v2 + 1));
          v8 = v2;
          v2 = nullptr;
          CRYPTO_free(v8);
        }
      }
    }
    else
    {
      v7 = v2;
      v2 = nullptr;
      CRYPTO_free(v7);
    }
  }

  return v2;
}
