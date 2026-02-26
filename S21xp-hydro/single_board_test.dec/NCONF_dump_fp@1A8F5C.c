int __fastcall NCONF_dump_fp(int a1, int a2)
{
  int v3; // r4

  v3 = BIO_new_fp(a2, 0);
  if ( v3 )
  {
    if ( a1 )
    {
      a1 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 24))(a1, v3);
    }
    else
    {
      ERR_put_error(14, 105, 105, (int)"conf_lib.c", 370);
    }

    BIO_free(v3);
  }
  else
  {
    a1 = 0;
    ERR_put_error(14, 106, 7, (int)"conf_lib.c", 358);
  }

  return a1;
}
