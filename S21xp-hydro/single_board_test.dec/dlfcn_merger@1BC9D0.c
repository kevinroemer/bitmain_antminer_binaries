char *__fastcall dlfcn_merger(int a1, char *s, char *a3)
{
  bool v3; // zf
  size_t v6; // r6
  size_t v7; // r0
  char *v8; // r0
  char *v9; // r7
  size_t v11; // r0
  char *v12; // r0
  int v13; // r3
  size_t v14; // r0
  char *v15; // r0

  v3 = s == nullptr;
  if ( !s )
  {
    v3 = a3 == nullptr;
  }

  if ( v3 )
  {
    ERR_put_error(37, 130, 67, (int)"dso_dlfcn.c", 292);
    return nullptr;
  }

  if ( !a3 )
  {
    goto LABEL_xA48;
  }

  if ( !s )
  {
    v14 = strlen(a3);
    v15 = CRYPTO_malloc(v14 + 1, (int)"dso_dlfcn.c", 311);
    v13 = 313;
    v9 = v15;
    if ( v15 )
    {
      strcpy(v15, a3);
      return v9;
    }

    goto LABEL_xAA6;
  }

  if ( *s == 47 )
  {
LABEL_xA48:
    v11 = strlen(s);
    v12 = CRYPTO_malloc(v11 + 1, (int)"dso_dlfcn.c", 300);
    v13 = 302;
    v9 = v12;
    if ( v12 )
    {
      strcpy(v12, s);
      return v9;
    }

LABEL_xAA6:
    ERR_put_error(37, 130, 65, (int)"dso_dlfcn.c", v13);
    return v9;
  }

  v6 = strlen(a3);
  v7 = strlen(s) + v6;
  if ( v6 )
  {
    if ( a3[v6 - 1] == 47 )
    {
      --v6;
      --v7;
    }
  }

  v8 = CRYPTO_malloc(v7 + 2, (int)"dso_dlfcn.c", 334);
  v9 = v8;
  if ( !v8 )
  {
    v13 = 336;
    goto LABEL_xAA6;
  }

  strcpy(v8, a3);
  v9[v6] = 47;
  strcpy(&v9[v6 + 1], s);
  return v9;
}
