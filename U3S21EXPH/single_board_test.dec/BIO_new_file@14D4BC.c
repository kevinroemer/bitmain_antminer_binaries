int __fastcall BIO_new_file(int a1)
{
  FILE *v2; // r4
  int v3; // r0
  int v4; // r5
  int *v6; // r7
  int v7; // r3
  int v8; // r2

  v2 = (FILE *)sub_4B2E4();
  if ( v2 )
  {
    v3 = BIO_new((int)&methods_filep);
    v4 = v3;
    if ( v3 )
    {
      BIO_clear_flags(v3, 0);
      BIO_ctrl(v4, 106, 1, (int)v2);
    }
    else
    {
      fclose(v2);
    }
  }
  else
  {
    v6 = sub_4B660();
    ERR_put_error(2, 1, *v6, "bss_file.c", 168);
    v4 = 0;
    ERR_add_error_data(5, "fopen('", a1, "','");
    if ( *v6 == 2 )
    {
      v7 = 171;
    }
    else
    {
      v7 = 173;
    }

    if ( *v6 == 2 )
    {
      v8 = 128;
    }
    else
    {
      v8 = 2;
    }

    ERR_put_error(32, 109, v8, "bss_file.c", v7);
  }

  return v4;
}
