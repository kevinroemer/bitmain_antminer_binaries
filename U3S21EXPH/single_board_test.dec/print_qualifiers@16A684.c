int __fastcall print_qualifiers(_DWORD *a1, _DWORD *a2, int a3)
{
  int result; // r0
  int *v7; // r4
  char *v8; // r0
  int **v9; // r4
  int *v10; // r5
  signed int v11; // r4
  int v12; // r0
  char *v13; // lr
  _BYTE *v14; // r11
  int v15; // r11
  int *v16; // r3
  signed int i; // [sp+8h] [bp-Ch]
  int **v18; // [sp+Ch] [bp-8h]

  for ( i = 0; ; ++i )
  {
    result = sk_num((int)a2);
    if ( i >= result )
    {
      break;
    }

    v7 = (int *)sk_value(a2, i);
    v8 = OBJ_obj2nid(*v7);
    if ( v8 == (char *)164 )
    {
      BIO_printf((int)a1, "%*sCPS: %s\n", a3, &value, *(const char **)(v7[1] + 8));
    }

    else if ( v8 == (char *)165 )
    {
      BIO_printf((int)a1, "%*sUser Notice:\n", a3, &value);
      v9 = (int **)v7[1];
      v10 = *v9;
      v18 = v9;
      if ( *v9 )
      {
        v11 = 0;
        BIO_printf((int)a1, "%*sOrganization: %s\n", a3 + 2, &value, *(const char **)(*v10 + 8));
        v12 = sk_num(v10[1]);
        v13 = (char *)&value;
        if ( v12 > 1 )
        {
          v13 = "s";
        }

        BIO_printf((int)a1, "%*sNumber%s: ", a3 + 2, &value, v13);
        while ( v11 < sk_num(v10[1]) )
        {
          v15 = sk_value((_DWORD *)v10[1], v11);
          if ( v11 )
          {
            BIO_puts(a1, (int)&unk_218880);
          }

          v14 = i2s_ASN1_INTEGER(0, v15);
          ++v11;
          BIO_puts(a1, (int)v14);
          CRYPTO_free(v14);
        }

        BIO_puts(a1, (int)"\n");
      }

      v16 = v18[1];
      if ( v16 )
      {
        BIO_printf((int)a1, "%*sExplicit Text: %s\n", a3 + 2, &value, (const char *)v16[2]);
      }
    }
    else
    {
      BIO_printf((int)a1, "%*sUnknown Qualifier: ", a3 + 2, &value);
      i2a_ASN1_OBJECT((int)a1, *v7);
      BIO_puts(a1, (int)"\n");
    }
  }

  return result;
}
