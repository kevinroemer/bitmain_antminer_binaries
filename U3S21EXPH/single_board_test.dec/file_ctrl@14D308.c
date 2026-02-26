int __fastcall file_ctrl(_DWORD *a1, int a2, int off, FILE **a4)
{
  FILE *v6; // r0
  int v8; // r0
  const char *v9; // r1
  int *v10; // r0
  char v11; // [sp+Ch] [bp-10h]
  char v12; // [sp+Ch] [bp-10h]
  char v13[8]; // [sp+14h] [bp-8h] BYREF

  v6 = (FILE *)a1[8];
  if ( a2 == 11 )
  {
    sub_4B27C(v6);
    return 1;
  }

  if ( a2 <= 11 )
  {
    if ( a2 == 3 )
    {
      return sub_4B338(v6);
    }

    if ( a2 > 3 )
    {
      if ( a2 == 8 )
      {
        return a1[4];
      }

      if ( a2 != 9 )
      {
        return 0;
      }

      a1[4] = off;
      return 1;
    }

    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        return 0;
      }

      return sub_4B32C(v6);
    }

    return fseek(v6, off, 0);
  }

  if ( a2 == 107 )
  {
    if ( a4 )
    {
      *a4 = v6;
      return 1;
    }

    return 1;
  }

  if ( a2 <= 107 )
  {
    if ( a2 != 12 )
    {
      if ( a2 != 106 )
      {
        return 0;
      }

      if ( a1[4] )
      {
        if ( a1[3] )
        {
          if ( v6 )
          {
            v12 = off;
            fclose(v6);
            LOBYTE(off) = v12;
            a1[5] = 0;
          }
        }
      }

      a1[4] = off & 1;
      a1[8] = a4;
      a1[3] = 1;
      return 1;
    }

    return 1;
  }

  if ( a2 == 128 )
  {
    return fseek(v6, off, 0);
  }

  if ( a2 == 133 )
  {
    return sub_4B338(v6);
  }

  if ( a2 != 108 )
  {
    return 0;
  }

  if ( a1[4] )
  {
    if ( a1[3] )
    {
      if ( v6 )
      {
        v11 = off;
        fclose(v6);
        LOBYTE(off) = v11;
        a1[8] = 0;
        a1[5] = 0;
      }
    }

    a1[3] = 0;
  }

  a1[4] = off & 1;
  if ( (off & 8) != 0 )
  {
    if ( (off & 2) != 0 )
    {
      v9 = "a+";
    }
    else
    {
      v9 = "a";
    }

    BUF_strlcpy(v13, v9, 4u);
  }

  else if ( (off & 6) == 6 )
  {
    BUF_strlcpy(v13, "r+", 4u);
  }

  else if ( (off & 4) != 0 )
  {
    BUF_strlcpy(v13, "w", 4u);
  }
  else
  {
    if ( (off & 2) == 0 )
    {
      ERR_put_error(32, 116, 101, "bss_file.c", 373);
      return 0;
    }

    BUF_strlcpy(v13, "r", 4u);
  }

  v8 = sub_4B2E4();
  if ( v8 )
  {
    a1[8] = v8;
    a1[3] = 1;
    BIO_clear_flags((int)a1, 0);
    return 1;
  }
  else
  {
    v10 = sub_4B660();
    ERR_put_error(2, 1, *v10, "bss_file.c", 391);
    ERR_add_error_data(5, "fopen('", a4, "','");
    ERR_put_error(32, 116, 2, "bss_file.c", 393);
    return 0;
  }
}
