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
    goto LABEL_xDF9A;
  }

  if ( a2 )
  {
    if ( a3 )
    {
      if ( BIO_puts(a1, (int)"PSS parameter restrictions:") > 0 )
      {
        if ( BIO_puts(a1, (int)&word_1FED38) <= 0 )
        {
          goto LABEL_xDF9A;
        }

        v6 += 2;

LABEL_xDFC0:
        if ( !BIO_indent(a1, v6, 128) || BIO_puts(a1, (int)"Hash Algorithm: ") <= 0 )
        {
          goto LABEL_xDF9A;
        }

        if ( *(_DWORD *)a3 )
        {
          if ( i2a_ASN1_OBJECT(a1, **(_DWORD **)a3) <= 0 )
          {
            goto LABEL_xDF9A;
          }
        }

        else if ( BIO_puts(a1, (int)"sha1 (default)") <= 0 )
        {
          goto LABEL_xDF9A;
        }

        if ( BIO_puts(a1, (int)&word_1FED38) <= 0
          || !BIO_indent(a1, v6, 128)
          || BIO_puts(a1, (int)"Mask Algorithm: ") <= 0 )
        {
          goto LABEL_xDF9A;
        }

        v11 = *(_DWORD **)(a3 + 4);
        if ( v11 )
        {
          if ( i2a_ASN1_OBJECT(a1, *v11) <= 0 || BIO_puts(a1, (int)" with ") <= 0 )
          {
            goto LABEL_xDF9A;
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
                goto LABEL_xE154;
              }

              goto LABEL_xE070;
            }
          }

          if ( BIO_puts(a1, (int)"INVALID") <= 0 )
          {
LABEL_xDF9A:
            v8 = 0;
            v9 = 0;

LABEL_xDF9E:
            X509_ALGOR_free(v8);
            return v9;
          }
        }

        else if ( BIO_puts(a1, (int)"mgf1 with sha1 (default)") <= 0 )
        {
          goto LABEL_xDF9A;
        }

        v8 = 0;

LABEL_xE070:
        BIO_puts(a1, (int)&word_1FED38);
        v14 = BIO_indent(a1, v6, 128);
        if ( !v14 )
        {
LABEL_xE0C8:
          v9 = v14;
          goto LABEL_xDF9E;
        }

        if ( a2 )
        {
          v15 = "Minimum";
        }
        else
        {
          v15 = &value;
        }

        if ( BIO_printf(a1, byte_21D8E8, v15) > 0 )
        {
          v9 = *(_DWORD *)(a3 + 8);
          if ( v9 )
          {
            if ( i2a_ASN1_INTEGER(a1, *(_DWORD *)(a3 + 8)) <= 0 )
            {
              goto LABEL_xE154;
            }
          }

          else if ( BIO_puts(a1, (int)"14 (default)") <= 0 )
          {
            goto LABEL_xDF9E;
          }

          BIO_puts(a1, (int)&word_1FED38);
          v14 = BIO_indent(a1, v6, 128);
          if ( !v14 )
          {
            goto LABEL_xE0C8;
          }

          if ( BIO_puts(a1, (int)"Trailer Field: 0x") > 0 )
          {
            v9 = *(_DWORD *)(a3 + 12);
            if ( !v9 )
            {
              if ( BIO_puts(a1, (int)"BC (default)") <= 0 )
              {
                goto LABEL_xDF9E;
              }

              goto LABEL_xE10A;
            }

            if ( i2a_ASN1_INTEGER(a1, *(_DWORD *)(a3 + 12)) > 0 )
            {
LABEL_xE10A:
              v9 = 1;
              BIO_puts(a1, (int)&word_1FED38);
              goto LABEL_xDF9E;
            }
          }
        }

LABEL_xE154:
        v9 = 0;
        goto LABEL_xDF9E;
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
      if ( BIO_puts(a1, (int)&word_1FED38) <= 0 )
      {
        goto LABEL_xDF9A;
      }

      goto LABEL_xDFC0;
    }

    return BIO_puts(a1, (int)"(INVALID PSS PARAMETERS)\n") > 0;
  }
}
