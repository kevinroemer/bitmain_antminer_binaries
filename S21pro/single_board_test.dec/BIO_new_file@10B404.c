int __fastcall BIO_new_file(int a1, const char *a2)
{
  FILE *v4; // r5
  int v5; // r6
  void *v6; // r0
  _DWORD *v7; // r0
  int v8; // r4
  int *v10; // r8
  const char *v11; // r3
  bool v12; // zf
  int v13; // r2
  int v14; // r2
  int v15; // [sp+0h] [bp-8h]

  v4 = (FILE *)openssl_fopen(a1, a2);
  if ( strchr(a2, 98) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 17;
  }

  if ( v4 )
  {
    v6 = BIO_s_file();
    v7 = BIO_new((int)v6);
    v8 = (int)v7;
    if ( v7 )
    {
      BIO_clear_flags((int)v7, 0);
      BIO_ctrl(v8, 106, v5, (int)v4);
      return v8;
    }
    else
    {
      fclose(v4);
      return 0;
    }
  }
  else
  {
    v10 = _errno_location();
    ERR_put_error(2, 1, *v10, "crypto/bio/bss_file.c", 69);
    ERR_add_error_data(5, "fopen('", a1);
    v11 = (const char *)(*v10 & 0xFFFFFFFB);
    v12 = v11 == (const char *)2;
    if ( v11 == (const char *)2 )
    {
      v13 = 76;
    }
    else
    {
      v13 = 78;
    }

    v15 = v13;
    if ( v11 == (const char *)2 )
    {
      v11 = "crypto/bio/bss_file.c";
    }

    if ( v12 )
    {
      v14 = 128;
    }
    else
    {
      v11 = "crypto/bio/bss_file.c";
      v14 = 2;
    }

    ERR_put_error(32, 109, v14, v11, v15);
    return 0;
  }
}
