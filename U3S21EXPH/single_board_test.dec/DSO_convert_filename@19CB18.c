char *__fastcall DSO_convert_filename(char *a1, const char *a2)
{
  char *v2; // r4
  const char *v3; // r5
  size_t v4; // r0
  size_t v5; // r0
  int (__fastcall *v7)(char *, const char *); // r3

  v2 = a1;
  v3 = a2;
  if ( a1 )
  {
    if ( a2 || (v3 = *((const char **)a1 + 8)) != nullptr )
    {
      if ( (*((_DWORD *)a1 + 3) & 1) != 0
        || (v7 = *((int (__fastcall **)(char *, const char *))a1 + 6)) == nullptr
        && (v7 = *(int (__fastcall **)(char *, const char *))(*(_DWORD *)a1 + 24)) == nullptr
        || (v2 = (char *)v7(a1, v3)) == nullptr )
      {
        v4 = sub_4B2A4(v3);
        v2 = CRYPTO_malloc(v4 + 1, (int)"dso_lib.c", 406);
        if ( v2 )
        {
          v5 = sub_4B2A4(v3);
          BUF_strlcpy(v2, v3, v5 + 1);
        }
        else
        {
          ERR_put_error(37, 126, 65, (int)"dso_lib.c", 408);
        }
      }
    }
    else
    {
      v2 = nullptr;
      ERR_put_error(37, 126, 111, (int)"dso_lib.c", 396);
    }
  }
  else
  {
    ERR_put_error(37, 126, 67, (int)"dso_lib.c", 390);
  }

  return v2;
}
