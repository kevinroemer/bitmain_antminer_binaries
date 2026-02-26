int __fastcall i2r_crldp(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  signed int i; // r9
  signed int **v8; // r0
  signed int *v9; // r6
  signed int **v10; // r7
  signed int v11; // r5
  signed int *v12; // r6
  _DWORD *v13; // r3
  _DWORD *v14; // r5
  int v15; // r4
  _DWORD *v16; // r10
  int v17; // r1
  _DWORD *v18; // r3
  int v19; // r10
  signed int v20; // r5
  signed int *v21; // r6
  _DWORD *v22; // r0
  _DWORD *v24; // r6
  _DWORD *v25; // r0
  signed int v26[5]; // [sp+14h] [bp-18h] BYREF

  for ( i = 0; i < sk_num((int)a2); ++i )
  {
    BIO_puts(a3, (int)"\n");
    v8 = (signed int **)sk_value(a2, i);
    v9 = *v8;
    v10 = v8;
    if ( *v8 )
    {
      v11 = *v9;
      if ( *v9 )
      {
        v26[0] = v9[1];
        BIO_printf((int)a3, "%*sRelative Name:\n%*s", a4, &value, a4 + 2, &value);
        X509_NAME_print_ex(a3, v26, 0, (char *)&gHistory_Result[4].asic_core_nonce_num[141][543] + 3);
        BIO_puts(a3, (int)"\n");
      }
      else
      {
        BIO_printf((int)a3, "%*sFull Name:\n", a4, &value);
        v24 = (_DWORD *)v9[1];
        while ( v11 < sk_num((int)v24) )
        {
          BIO_printf((int)a3, "%*s", a4 + 2, &value);
          v25 = (_DWORD *)sk_value(v24, v11);
          GENERAL_NAME_print(a3, v25);
          ++v11;
          BIO_puts(a3, (int)"\n");
        }
      }
    }

    v12 = v10[1];
    if ( v12 )
    {
      BIO_printf((int)a3, "%*s%s:\n%*s", a4, &value, "Reasons", a4 + 2, &value);
      v13 = a3;
      v14 = &unk_214668;
      v15 = 1;
      v16 = v13;
      do
      {
        v17 = *(v14 - 3);
        __pld(v14 + 16);
        if ( ASN1_BIT_STRING_get_bit(v12, v17) )
        {
          if ( !v15 )
          {
            BIO_puts(v16, (int)&unk_213F38);
          }

          v15 = 0;
          BIO_puts(v16, *(v14 - 2));
        }

        v14 += 3;
      }
      while ( *(v14 - 2) );

      v18 = v16;
      v19 = v15;
      a3 = v18;
      if ( v19 )
      {
        BIO_puts(v18, (int)"<EMPTY>\n");
      }
      else
      {
        BIO_puts(v18, (int)"\n");
      }
    }

    if ( v10[2] )
    {
      BIO_printf((int)a3, "%*sCRL Issuer:\n", a4, &value);
      v20 = 0;
      v21 = v10[2];
      while ( v20 < sk_num((int)v21) )
      {
        BIO_printf((int)a3, "%*s", a4 + 2, &value);
        v22 = (_DWORD *)sk_value(v21, v20);
        GENERAL_NAME_print(a3, v22);
        ++v20;
        BIO_puts(a3, (int)"\n");
      }
    }
  }

  return 1;
}
