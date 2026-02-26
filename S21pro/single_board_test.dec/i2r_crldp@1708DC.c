int __fastcall i2r_crldp(int a1, _DWORD *a2, int a3, int a4)
{
  signed int i; // r11
  signed int **v7; // r0
  signed int *v8; // r8
  signed int **v9; // r6
  signed int v10; // r5
  signed int *v11; // r5
  char **v12; // r10
  signed int *v13; // r3
  int v14; // r5
  signed int *v15; // r8
  int v16; // r1
  signed int v17; // r5
  signed int *v18; // r6
  int v19; // r0
  _DWORD *v21; // r8
  int v22; // r0
  signed int v24[5]; // [sp+2Ch] [bp-18h] BYREF

  for ( i = 0; i < OPENSSL_sk_num((int)a2); ++i )
  {
    BIO_puts(a3, (int)&word_1F9390);
    v7 = (signed int **)OPENSSL_sk_value(a2, i);
    v8 = *v7;
    v9 = v7;
    if ( *v7 )
    {
      v10 = *v8;
      if ( *v8 )
      {
        v24[0] = v8[1];
        BIO_printf(a3, "%*sRelative Name:\n%*s", a4, &value, a4 + 2, &value);
        X509_NAME_print_ex(a3, v24, 0, &gHistory_Result[44].asic_core_nonce_num[25][1383]);
        BIO_puts(a3, (int)&word_1F9390);
      }
      else
      {
        BIO_printf(a3, "%*sFull Name:\n", a4, &value);
        v21 = (_DWORD *)v8[1];
        while ( v10 < OPENSSL_sk_num((int)v21) )
        {
          BIO_printf(a3, (unsigned __int8 *)"%*s", a4 + 2, &value);
          v22 = OPENSSL_sk_value(v21, v10);
          GENERAL_NAME_print(a3, v22);
          ++v10;
          BIO_puts(a3, (int)&word_1F9390);
        }
      }
    }

    v11 = v9[1];
    if ( v11 )
    {
      v12 = off_2641CC;
      BIO_printf(a3, "%*s%s:\n%*s", a4, &value, "Reasons", a4 + 2, &value);
      v13 = v11;
      v14 = 1;
      v15 = v13;
      do
      {
        v16 = (int)*(v12 - 19);
        __pld(v12);
        if ( ASN1_BIT_STRING_get_bit(v15, v16) )
        {
          if ( !v14 )
          {
            BIO_puts(a3, (int)", ");
          }

          v14 = 0;
          BIO_puts(a3, (int)*(v12 - 18));
        }

        v12 += 3;
      }
      while ( *(v12 - 18) );

      if ( v14 )
      {
        BIO_puts(a3, (int)"<EMPTY>\n");
      }
      else
      {
        BIO_puts(a3, (int)&word_1F9390);
      }
    }

    if ( v9[2] )
    {
      v17 = 0;
      BIO_printf(a3, "%*sCRL Issuer:\n", a4, &value);
      v18 = v9[2];
      while ( v17 < OPENSSL_sk_num((int)v18) )
      {
        BIO_printf(a3, (unsigned __int8 *)"%*s", a4 + 2, &value);
        v19 = OPENSSL_sk_value(v18, v17);
        GENERAL_NAME_print(a3, v19);
        ++v17;
        BIO_puts(a3, (int)&word_1F9390);
      }
    }
  }

  return 1;
}
