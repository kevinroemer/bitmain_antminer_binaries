int __fastcall rsa_sig_print(_DWORD *a1, int *a2, int a3, int a4)
{
  _DWORD *v9; // r3
  int *v10; // r3
  int v11; // r2
  int v12; // r0
  int v13; // r5
  int *v14; // r8
  _DWORD *v15; // r3
  int *v16; // r3
  int v17; // r2
  int *v18; // r9
  _BOOL4 v19; // r8
  int *v20; // r3
  int v21; // r1
  int v22; // r1
  int v23; // [sp+0h] [bp-Ch] BYREF
  int v24; // [sp+4h] [bp-8h] BYREF

  if ( OBJ_obj2nid(*a2) != (char *)912 )
  {
    if ( !a3 )
    {
      return BIO_puts(a1, (int)"\n") > 0;
    }

    return X509_signature_dump(a1, a3, a4);
  }

  v9 = (_DWORD *)a2[1];
  if ( v9 )
  {
    if ( *v9 == 16 )
    {
      v10 = (int *)v9[1];
      v11 = *v10;
      v23 = v10[2];
      v12 = d2i_RSA_PSS_PARAMS(0, (int)&v23, v11);
      v13 = v12;
      if ( v12 )
      {
        v14 = *(int **)(v12 + 4);
        if ( v14 && OBJ_obj2nid(*v14) == (char *)911 && (v15 = (_DWORD *)v14[1], *v15 == 16) )
        {
          v16 = (int *)v15[1];
          v17 = *v16;
          v24 = v16[2];
          v18 = (int *)d2i_X509_ALGOR(0, (int)&v24, v17);
        }
        else
        {
          v18 = nullptr;
        }

        if ( BIO_puts(a1, (int)"\n") <= 0 || !BIO_indent(a1, a4, 128) || BIO_puts(a1, (int)"Hash Algorithm: ") <= 0 )
        {
          goto LABEL_x97F46;
        }

        if ( *(_DWORD *)v13 )
        {
          if ( i2a_ASN1_OBJECT((int)a1, **(_DWORD **)v13) <= 0 )
          {
            goto LABEL_x97F46;
          }
        }

        else if ( BIO_puts(a1, (int)"sha1 (default)") <= 0 )
        {
          goto LABEL_x97F46;
        }

        if ( BIO_puts(a1, (int)"\n") <= 0 || !BIO_indent(a1, a4, 128) || BIO_puts(a1, (int)"Mask Algorithm: ") <= 0 )
        {
          goto LABEL_x97F46;
        }

        v20 = *(int **)(v13 + 4);
        if ( v20 )
        {
          if ( i2a_ASN1_OBJECT((int)a1, *v20) <= 0 || BIO_puts(a1, (int)" with ") <= 0 )
          {
            goto LABEL_x97F46;
          }

          if ( v18 )
          {
            if ( i2a_ASN1_OBJECT((int)a1, *v18) <= 0 )
            {
              goto LABEL_x97F46;
            }
          }

          else if ( BIO_puts(a1, (int)"INVALID") <= 0 )
          {
            goto LABEL_x97F46;
          }
        }

        else if ( BIO_puts(a1, (int)"mgf1 with sha1 (default)") <= 0 )
        {
          goto LABEL_x97F46;
        }

        BIO_puts(a1, (int)"\n");
        if ( !BIO_indent(a1, a4, 128) || BIO_puts(a1, (int)"Salt Length: 0x") <= 0 )
        {
          goto LABEL_x97F46;
        }

        v21 = *(_DWORD *)(v13 + 8);
        if ( v21 )
        {
          if ( i2a_ASN1_INTEGER(a1, v21) <= 0 )
          {
            goto LABEL_x97F46;
          }
        }

        else if ( BIO_puts(a1, (int)"14 (default)") <= 0 )
        {
          goto LABEL_x97F46;
        }

        BIO_puts(a1, (int)"\n");
        if ( BIO_indent(a1, a4, 128) && BIO_puts(a1, (int)"Trailer Field: 0x") > 0 )
        {
          v22 = *(_DWORD *)(v13 + 12);
          if ( v22 )
          {
            if ( i2a_ASN1_INTEGER(a1, v22) > 0 )
            {
LABEL_x9807A:
              BIO_puts(a1, (int)"\n");
              v19 = 1;

LABEL_x97F4A:
              RSA_PSS_PARAMS_free(v13);
              if ( v18 )
              {
                X509_ALGOR_free((int)v18);
              }

              goto LABEL_x97F5C;
            }
          }

          else if ( BIO_puts(a1, (int)"BC (default)") > 0 )
          {
            goto LABEL_x9807A;
          }
        }

LABEL_x97F46:
        v19 = 0;
        goto LABEL_x97F4A;
      }
    }
  }

  v19 = BIO_puts(a1, (int)" (INVALID PSS PARAMETERS)\n") > 0;

LABEL_x97F5C:
  if ( !v19 )
  {
    return 0;
  }

  if ( !a3 )
  {
    return 1;
  }

  return X509_signature_dump(a1, a3, a4);
}
