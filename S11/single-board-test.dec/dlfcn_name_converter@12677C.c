char *__fastcall dlfcn_name_converter(int a1, char *s)
{
  size_t v4; // r5
  char *v5; // r0
  char *v6; // r5
  int v8; // r0

  v4 = strlen(s);
  if ( strchr(s, 47) )
  {
    v5 = CRYPTO_malloc(v4 + 1, (int)"dso_dlfcn.c", 368);
    v6 = v5;
    if ( v5 )
    {
      strcpy(v5, s);
      return v6;
    }

LABEL_x67EC:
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
    goto LABEL_x67EC;
  }

  if ( (DSO_flags(a1) & 2) != 0 )
  {
    sprintf(v6, "%s.so", s);
  }
  else
  {
    sprintf(v6, "lib%s.so", s);
  }

  return v6;
}
