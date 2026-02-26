int __fastcall SMIME_crlf_copy(_DWORD *a1, int a2, char a3)
{
  void *v6; // r0
  int result; // r0
  int v8; // r9
  int v9; // r0
  int v10; // r8
  int v11; // r2
  char v12; // r5
  int v13; // r3
  int v14; // r2
  _BYTE v15[1028]; // [sp+0h] [bp-404h] BYREF

  v6 = BIO_f_buffer();
  result = BIO_new((int)v6);
  v8 = result;
  if ( result )
  {
    v9 = BIO_push(result, a2);
    v10 = v9;
    if ( a3 < 0 )
    {
      while ( 1 )
      {
        v14 = BIO_read(a1, (int)v15, 1024);
        if ( v14 <= 0 )
        {
          break;
        }

        BIO_write(v10, (int)v15, v14);
      }
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        BIO_printf(v9, "Content-Type: text/plain\r\n\r\n");
      }

LABEL_x1818:
      while ( 1 )
      {
        v11 = BIO_gets(a1, (int)v15, 1024);
        if ( v11 <= 0 )
        {
          break;
        }

        v12 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v13 = (unsigned __int8)v15[v11 - 1];
            if ( v13 != 10 )
            {
              break;
            }

            --v11;
            v12 = 1;
            if ( !v11 )
            {
LABEL_x1848:
              if ( !v12 )
              {
                goto LABEL_x1818;
              }

              goto LABEL_x184E;
            }
          }

          if ( v13 != 13 )
          {
            break;
          }

          if ( !--v11 )
          {
            goto LABEL_x1848;
          }
        }

        BIO_write(v10, (int)v15, v11);
        if ( v12 )
        {
LABEL_x184E:
          BIO_write(v10, (int)"\r\n", 2);
          continue;
        }
      }
    }

    BIO_ctrl(v10, 11, 0, 0);
    BIO_pop(v10);
    BIO_free(v8);
    return 1;
  }

  return result;
}
