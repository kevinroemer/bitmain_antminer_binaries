int __fastcall NCONF_load_fp(int a1, int a2, int a3)
{
  int v5; // r4

  v5 = BIO_new_fp(a2, 0);
  if ( v5 )
  {
    if ( a1 )
    {
      a1 = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 20))(a1, v5, a3);
    }
    else
    {
      ERR_put_error(14, 110, 105, (int)"conf_lib.c", 286);
    }

    BIO_free(v5);
  }
  else
  {
    a1 = 0;
    ERR_put_error(14, 114, 7, (int)"conf_lib.c", 274);
  }

  return a1;
}
