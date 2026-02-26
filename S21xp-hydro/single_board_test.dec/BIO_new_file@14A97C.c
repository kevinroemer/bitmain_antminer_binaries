int __fastcall BIO_new_file(int a1, int a2)
{
  FILE *v3; // r4
  int v4; // r0
  int v5; // r5
  int *v7; // r7
  int v8; // r3
  int v9; // r2

  v3 = (FILE *)fopen64(a1, a2);
  if ( v3 )
  {
    v4 = BIO_new((int)&methods_filep);
    v5 = v4;
    if ( v4 )
    {
      BIO_clear_flags(v4, 0);
      BIO_ctrl(v5, 106, 1, (int)v3);
    }
    else
    {
      fclose(v3);
    }
  }
  else
  {
    v7 = _errno_location();
    ERR_put_error(2, 1, *v7, "bss_file.c", 168);
    v5 = 0;
    ERR_add_error_data(5, "fopen('", a1, "','");
    if ( *v7 == 2 )
    {
      v8 = 171;
    }
    else
    {
      v8 = 173;
    }

    if ( *v7 == 2 )
    {
      v9 = 128;
    }
    else
    {
      v9 = 2;
    }

    ERR_put_error(32, 109, v9, "bss_file.c", v8);
  }

  return v5;
}
