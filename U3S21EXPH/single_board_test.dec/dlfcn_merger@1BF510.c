char *__fastcall dlfcn_merger(int a1, const char *a2, const char *a3)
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

  v3 = a2 == nullptr;
  if ( !a2 )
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
    goto LABEL_x588;
  }

  if ( !a2 )
  {
    v14 = sub_4B2A4(a3);
    v15 = CRYPTO_malloc(v14 + 1, (int)"dso_dlfcn.c", 311);
    v13 = 313;
    v9 = v15;
    if ( v15 )
    {
      sub_4B35C(v15, a3);
      return v9;
    }

    goto LABEL_x5E6;
  }

  if ( *a2 == 47 )
  {
LABEL_x588:
    v11 = sub_4B2A4(a2);
    v12 = CRYPTO_malloc(v11 + 1, (int)"dso_dlfcn.c", 300);
    v13 = 302;
    v9 = v12;
    if ( v12 )
    {
      sub_4B35C(v12, a2);
      return v9;
    }

LABEL_x5E6:
    ERR_put_error(37, 130, 65, (int)"dso_dlfcn.c", v13);
    return v9;
  }

  v6 = sub_4B2A4(a3);
  v7 = sub_4B2A4(a2) + v6;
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
    goto LABEL_x5E6;
  }

  sub_4B35C(v8, a3);
  v9[v6] = 47;
  sub_4B35C(&v9[v6 + 1], a2);
  return v9;
}
