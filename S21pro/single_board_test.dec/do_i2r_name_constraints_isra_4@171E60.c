int __fastcall do_i2r_name_constraints_isra_4(_DWORD *a1, int a2, int a3, const char *a4)
{
  signed int i; // r8
  _DWORD *v9; // r4
  _DWORD *v10; // r1
  int *v11; // r3
  int v12; // r5
  unsigned __int8 *v13; // r4
  unsigned __int8 *v14; // r4
  int v15; // r7
  int j; // r5

  if ( OPENSSL_sk_num((int)a1) > 0 )
  {
    BIO_printf(a2, "%*s%s:\n", a3, &value, a4);
  }

  for ( i = 0; i < OPENSSL_sk_num((int)a1); ++i )
  {
    v9 = (_DWORD *)OPENSSL_sk_value(a1, i);
    BIO_printf(a2, (unsigned __int8 *)"%*s", a3 + 2, &value);
    v10 = (_DWORD *)*v9;
    if ( *(_DWORD *)*v9 == 7 )
    {
      v11 = (int *)v10[1];
      v12 = *v11;
      v13 = (unsigned __int8 *)v11[2];
      BIO_puts(a2, (int)"IP:");
      if ( v12 == 8 )
      {
        BIO_printf(a2, "%d.%d.%d.%d/%d.%d.%d.%d", *v13, v13[1], v13[2], v13[3], v13[4], v13[5], v13[6], v13[7]);
      }
      else
      {
        if ( v12 == 32 )
        {
          v14 = v13 + 2;
          v15 = 1;
          for ( j = 0; ; ++j )
          {
            BIO_printf(a2, "%X", *(v14 - 1) | (*(v14 - 2) << 8));
            if ( j == 7 )
            {
              BIO_puts(a2, (int)"/");
            }
            else
            {
              if ( j == 15 )
              {
                goto LABEL_xEAE;
              }

              BIO_puts(a2, (int)&word_20994C);
              if ( v15 == 16 )
              {
                goto LABEL_xEAE;
              }
            }

            v14 += 2;
            ++v15;
          }
        }

        BIO_printf(a2, "IP Address:<invalid>");
      }
    }
    else
    {
      GENERAL_NAME_print(a2, v10);
    }

LABEL_xEAE:
    BIO_puts(a2, (int)&word_1F9390);
  }

  return 1;
}
