bool __fastcall rsa_pss_param_print(int a1, int a2, int a3, int a4)
{
  int v6; // r5
  int v8; // r7
  int v9; // r4
  _DWORD *v11; // r3
  int v12; // r7
  _DWORD *v13; // r0
  int v14; // r0
  const char *v15; // r2

  v6 = a4;
  if ( !BIO_indent(a1, a4, 128) )
  {
    goto LABEL_xD4A;
  }

  if ( a2 )
  {
    if ( a3 )
    {
      if ( BIO_puts(a1, (int)"PSS parameter restrictions:") > 0 )
      {
        if ( BIO_puts(a1, (int)&word_1F9390) <= 0 )
        {
          goto LABEL_xD4A;
        }

        v6 += 2;

LABEL_xD70:
        if ( !BIO_indent(a1, v6, 128) || BIO_puts(a1, (int)"Hash Algorithm: ") <= 0 )
        {
          goto LABEL_xD4A;
        }

        if ( *(_DWORD *)a3 )
        {
          if ( i2a_ASN1_OBJECT(a1, **(_DWORD **)a3) <= 0 )
          {
            goto LABEL_xD4A;
          }
        }

        else if ( BIO_puts(a1, (int)"sha1 (default)") <= 0 )
        {
          goto LABEL_xD4A;
        }

        if ( BIO_puts(a1, (int)&word_1F9390) <= 0
          || !BIO_indent(a1, v6, 128)
          || BIO_puts(a1, (int)"Mask Algorithm: ") <= 0 )
        {
          goto LABEL_xD4A;
        }

        v11 = *(_DWORD **)(a3 + 4);
        if ( v11 )
        {
          if ( i2a_ASN1_OBJECT(a1, *v11) <= 0 || BIO_puts(a1, (int)" with ") <= 0 )
          {
            goto LABEL_xD4A;
          }

          v12 = *(_DWORD *)(a3 + 4);
          if ( OBJ_obj2nid(*(_DWORD *)v12) == (char *)911 )
          {
            v13 = (_DWORD *)ASN1_TYPE_unpack_sequence((int)X509_ALGOR_it, *(_DWORD **)(v12 + 4));
            v8 = (int)v13;
            if ( v13 )
            {
              if ( i2a_ASN1_OBJECT(a1, *v13) <= 0 )
              {
                goto LABEL_xF04;
              }

              goto LABEL_xE20;
            }
          }

          if ( BIO_puts(a1, (int)"INVALID") <= 0 )
          {
LABEL_xD4A:
            v8 = 0;
            v9 = 0;

LABEL_xD4E:
            X509_ALGOR_free(v8);
            return v9;
          }
        }

        else if ( BIO_puts(a1, (int)"mgf1 with sha1 (default)") <= 0 )
        {
          goto LABEL_xD4A;
        }

        v8 = 0;

LABEL_xE20:
        BIO_puts(a1, (int)&word_1F9390);
        v14 = BIO_indent(a1, v6, 128);
        if ( !v14 )
        {
LABEL_xE78:
          v9 = v14;
          goto LABEL_xD4E;
        }

        if ( a2 )
        {
          v15 = "Minimum";
        }
        else
        {
          v15 = &value;
        }

        if ( BIO_printf(a1, byte_2181C0, v15) > 0 )
        {
          v9 = *(_DWORD *)(a3 + 8);
          if ( v9 )
          {
            if ( i2a_ASN1_INTEGER(a1, *(_DWORD *)(a3 + 8)) <= 0 )
            {
              goto LABEL_xF04;
            }
          }

          else if ( BIO_puts(a1, (int)"14 (default)") <= 0 )
          {
            goto LABEL_xD4E;
          }

          BIO_puts(a1, (int)&word_1F9390);
          v14 = BIO_indent(a1, v6, 128);
          if ( !v14 )
          {
            goto LABEL_xE78;
          }

          if ( BIO_puts(a1, (int)"Trailer Field: 0x") > 0 )
          {
            v9 = *(_DWORD *)(a3 + 12);
            if ( !v9 )
            {
              if ( BIO_puts(a1, (int)"BC (default)") <= 0 )
              {
                goto LABEL_xD4E;
              }

              goto LABEL_xEBA;
            }

            if ( i2a_ASN1_INTEGER(a1, *(_DWORD *)(a3 + 12)) > 0 )
            {
LABEL_xEBA:
              v9 = 1;
              BIO_puts(a1, (int)&word_1F9390);
              goto LABEL_xD4E;
            }
          }
        }

LABEL_xF04:
        v9 = 0;
        goto LABEL_xD4E;
      }

      return 0;
    }
    else
    {
      return BIO_puts(a1, (int)"No PSS parameter restrictions\n") > 0;
    }
  }
  else
  {
    if ( a3 )
    {
      if ( BIO_puts(a1, (int)&word_1F9390) <= 0 )
      {
        goto LABEL_xD4A;
      }

      goto LABEL_xD70;
    }

    return BIO_puts(a1, (int)"(INVALID PSS PARAMETERS)\n") > 0;
  }
}
