char *__fastcall dlfcn_name_converter(int a1, const char *a2)
{
  size_t v4; // r5
  char *v5; // r0
  char *v6; // r5
  int v8; // r0
  const char *v9; // r1

  v4 = sub_4B2A4(a2);
  if ( strchr(a2, 47) )
  {
    v5 = CRYPTO_malloc(v4 + 1, (int)"dso_dlfcn.c", 368);
    v6 = v5;
    if ( v5 )
    {
      sub_4B35C(v5, a2);
      return v6;
    }

LABEL_x66C:
    ERR_put_error(37, 123, 109, (int)"dso_dlfcn.c", 370);
    return nullptr;
  }

  if ( (DSO_flags(a1) & 2) != 0 )
  {
    v8 = v4 + 4;
  }
  else
  {
    v8 = v4 + 7;
  }

  v6 = CRYPTO_malloc(v8, (int)"dso_dlfcn.c", 368);
  if ( !v6 )
  {
    goto LABEL_x66C;
  }

  if ( (DSO_flags(a1) & 2) != 0 )
  {
    v9 = "%s.so";
  }
  else
  {
    v9 = "lib%s.so";
  }

  sub_4B690(v6, v9);
  return v6;
}
