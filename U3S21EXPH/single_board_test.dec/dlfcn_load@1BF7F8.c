int __fastcall dlfcn_load(int a1)
{
  char *v2; // r0
  char *v3; // r6
  int v4; // r1
  void *v5; // r5
  char *v7; // r0

  v2 = DSO_convert_filename((char *)a1, nullptr);
  v3 = v2;
  if ( v2 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x20) != 0 )
    {
      v4 = 258;
    }
    else
    {
      v4 = 2;
    }

    v5 = dlopen(v2, v4);
    if ( v5 )
    {
      if ( sk_push(*(int **)(a1 + 4), (int)v5) )
      {
        *(_DWORD *)(a1 + 36) = v3;
        return 1;
      }
      else
      {
        ERR_put_error(37, 102, 105, (int)"dso_dlfcn.c", 192);
        CRYPTO_free(v3);
        dlclose(v5);
        return 0;
      }
    }
    else
    {
      ERR_put_error(37, 102, 103, (int)"dso_dlfcn.c", 187);
      v7 = sub_4B4A4();
      ERR_add_error_data(4, "filename(", v3, "): ", v7);
      CRYPTO_free(v3);
      return 0;
    }
  }
  else
  {
    ERR_put_error(37, 102, 111, (int)"dso_dlfcn.c", 178);
    return 0;
  }
}
