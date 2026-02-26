int __fastcall dlfcn_load(int a1)
{
  char *v2; // r4
  int *v3; // r0
  int v4; // r8
  int *v5; // r5
  int v6; // r1
  void *v7; // r0
  void *v8; // r7
  char *v10; // r0

  v2 = (char *)DSO_convert_filename((_DWORD *)a1, 0);
  v3 = _errno_location();
  v4 = *v3;
  if ( !v2 )
  {
    ERR_put_error(37, 102, 111, (int)"crypto/dso/dso_dlfcn.c", 105);
    goto LABEL_x11A;
  }

  v5 = v3;
  if ( (*(_DWORD *)(a1 + 12) & 0x20) != 0 )
  {
    v6 = 258;
  }
  else
  {
    v6 = 2;
  }

  v7 = dlopen(v2, v6);
  v8 = v7;
  if ( !v7 )
  {
    ERR_put_error(37, 102, 103, (int)"crypto/dso/dso_dlfcn.c", 118);
    v10 = dlerror();
    ERR_add_error_data(4, "filename(", v2, "): ", v10);

LABEL_x11A:
    CRYPTO_free(v2);
    return 0;
  }

  *v5 = v4;
  if ( OPENSSL_sk_push(*(int **)(a1 + 4), (int)v7) )
  {
    *(_DWORD *)(a1 + 32) = v2;
    return 1;
  }
  else
  {
    ERR_put_error(37, 102, 105, (int)"crypto/dso/dso_dlfcn.c", 128);
    CRYPTO_free(v2);
    dlclose(v8);
    return 0;
  }
}
