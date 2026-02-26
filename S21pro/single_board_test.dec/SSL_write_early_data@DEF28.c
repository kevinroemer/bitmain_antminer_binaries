int __fastcall SSL_write_early_data(_DWORD *a1, int a2, int a3, int *a4)
{
  int v5; // r6
  int v9; // r3
  int result; // r0
  int v11; // r5
  int v12; // r5
  int v13; // r2
  int v14; // [sp+Ch] [bp-8h] BYREF

  v5 = a1[26];
  switch ( v5 )
  {
    case 0:
      if ( !a1[7] )
      {
        if ( SSL_in_before(a1) )
        {
          v9 = a1[285];
          if ( v9 )
          {
            if ( *(_DWORD *)(v9 + 480) )
            {
              goto LABEL_xEF70;
            }
          }

          if ( a1[307] )
          {
            goto LABEL_xEF70;
          }
        }
      }

      v13 = 2024;
      goto LABEL_xF002;

    case 1:
LABEL_xEF70:
      a1[26] = 2;
      if ( SSL_connect(a1) > 0 )
      {
        goto LABEL_xEF86;
      }

      a1[26] = 1;
      return 0;

    case 3:
LABEL_xEF86:
      v11 = a1[316];
      a1[26] = 4;
      a1[316] = v11 & 0xFFFFFFFE;
      result = SSL_write_ex(a1, a2, a3, &v14);
      a1[316] |= v11 & 1;
      if ( result )
      {
        a1[26] = 5;

LABEL_xEFB6:
        result = statem_flush(a1);
        if ( result == 1 )
        {
          *a4 = a3;
          a1[26] = 3;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        a1[26] = 3;
      }

      return result;

    case 5:
      goto LABEL_xEFB6;

    case 10:
    case 12:
      a1[26] = 6;
      v12 = SSL_write_ex(a1, a2, a3, a4);
      if ( v12 )
      {
        BIO_ctrl(a1[3], 11, 0, 0);
      }

      a1[26] = v5;
      return v12;

    default:
      v13 = 2078;

LABEL_xF002:
      ERR_put_error(20, 526, 66, "ssl/ssl_lib.c", v13);
      return 0;
  }
}
