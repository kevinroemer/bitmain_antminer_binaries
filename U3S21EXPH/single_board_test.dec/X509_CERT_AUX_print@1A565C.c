int __fastcall X509_CERT_AUX_print(_DWORD *a1, int *a2, int a3)
{
  signed int v6; // r5
  int v7; // r7
  char *v8; // r0
  int v9; // r3
  int *v10; // r3
  const char *v11; // r2
  int v12; // r5
  int v13; // r3
  signed int v15; // r5
  int v16; // r7
  char *v17; // r0
  _BYTE v18[80]; // [sp+8h] [bp-50h] BYREF

  if ( a2 )
  {
    if ( *a2 )
    {
      v6 = 0;
      v7 = 1;
      BIO_printf((int)a1, "%*sTrusted Uses:\n%*s", a3, &value, a3 + 2, &value);
      while ( v6 < sk_num(*a2) )
      {
        if ( !v7 )
        {
          BIO_puts(a1, (int)&unk_218880);
        }

        v8 = (char *)sk_value((_DWORD *)*a2, v6);
        v7 = 0;
        ++v6;
        OBJ_obj2txt(v18, 80, v8, 0);
        BIO_puts(a1, (int)v18);
      }

      BIO_puts(a1, (int)"\n");
      if ( a2[1] )
      {
        goto LABEL_x73E;
      }
    }
    else
    {
      BIO_printf((int)a1, "%*sNo Trusted Uses.\n", a3, &value);
      if ( a2[1] )
      {
LABEL_x73E:
        v15 = 0;
        BIO_printf((int)a1, "%*sRejected Uses:\n%*s", a3, &value, a3 + 2, &value);
        v16 = 1;
        while ( v15 < sk_num(a2[1]) )
        {
          if ( !v16 )
          {
            BIO_puts(a1, (int)&unk_218880);
          }

          v17 = (char *)sk_value((_DWORD *)a2[1], v15);
          v16 = 0;
          ++v15;
          OBJ_obj2txt(v18, 80, v17, 0);
          BIO_puts(a1, (int)v18);
        }

        BIO_puts(a1, (int)"\n");
        goto LABEL_x6C8;
      }
    }

    BIO_printf((int)a1, "%*sNo Rejected Uses.\n", a3, &value);

LABEL_x6C8:
    v9 = a2[2];
    if ( v9 )
    {
      BIO_printf((int)a1, "%*sAlias: %s\n", a3, &value, *(const char **)(v9 + 8));
    }

    if ( a2[3] )
    {
      BIO_printf((int)a1, "%*sKey Id: ", a3, &value);
      v10 = (int *)a2[3];
      if ( *v10 > 0 )
      {
        v11 = &value;
        v12 = 0;
        while ( 1 )
        {
          v13 = *(unsigned __int8 *)(v10[2] + v12++);
          BIO_printf((int)a1, "%s%02X", v11, v13);
          v10 = (int *)a2[3];
          if ( *v10 <= v12 )
          {
            break;
          }

          if ( v12 )
          {
            v11 = (const char *)&word_224EF0;
          }
          else
          {
            v11 = &value;
          }
        }
      }

      BIO_write((int)a1, (int)"\n", 1);
    }
  }

  return 1;
}
