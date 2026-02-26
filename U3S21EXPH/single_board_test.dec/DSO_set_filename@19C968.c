int __fastcall DSO_set_filename(int a1, const char *a2)
{
  bool v2; // zf
  size_t v6; // r0
  char *v7; // r6
  size_t v8; // r0
  void *v9; // r0

  v2 = a1 == 0;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  if ( v2 )
  {
    ERR_put_error(37, 129, 67, (int)"dso_lib.c", 348);
    return 0;
  }

  else if ( *(_DWORD *)(a1 + 36) )
  {
    ERR_put_error(37, 129, 110, (int)"dso_lib.c", 352);
    return 0;
  }
  else
  {
    v6 = sub_4B2A4(a2);
    v7 = CRYPTO_malloc(v6 + 1, (int)"dso_lib.c", 356);
    if ( v7 )
    {
      v8 = sub_4B2A4(a2);
      BUF_strlcpy(v7, a2, v8 + 1);
      v9 = *(void **)(a1 + 32);
      if ( v9 )
      {
        CRYPTO_free(v9);
      }

      *(_DWORD *)(a1 + 32) = v7;
      return 1;
    }
    else
    {
      ERR_put_error(37, 129, 65, (int)"dso_lib.c", 358);
      return 0;
    }
  }
}
