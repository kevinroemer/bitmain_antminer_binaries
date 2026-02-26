int __fastcall CONF_module_add(const char *a1, int a2, int a3)
{
  _DWORD *v6; // r4
  _BYTE *v7; // r0

  if ( supported_modules || (supported_modules = (int)sk_new_null()) != 0 )
  {
    v6 = CRYPTO_malloc(24, (int)"conf_mod.c", 285);
    if ( v6 )
    {
      *v6 = 0;
      v7 = BUF_strdup(a1);
      v6[4] = 0;
      v6[1] = v7;
      v6[2] = a2;
      v6[3] = a3;
      if ( sk_push((int *)supported_modules, (int)v6) )
      {
        return 1;
      }

      CRYPTO_free(v6);
    }
  }

  return 0;
}
