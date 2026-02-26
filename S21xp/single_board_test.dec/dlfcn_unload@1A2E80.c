int __fastcall dlfcn_unload(int a1)
{
  int *v3; // r0

  if ( a1 )
  {
    if ( OPENSSL_sk_num(*(_DWORD *)(a1 + 4)) > 0 )
    {
      v3 = OPENSSL_sk_pop(*(int **)(a1 + 4));
      if ( v3 )
      {
        dlclose(v3);
        return 1;
      }
      else
      {
        ERR_put_error(37, 103, 104, (int)"crypto/dso/dso_dlfcn.c", 153);
        OPENSSL_sk_push(*(int **)(a1 + 4), 0);
        return 0;
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    ERR_put_error(37, 103, 67, (int)"crypto/dso/dso_dlfcn.c", 146);
    return 0;
  }
}
