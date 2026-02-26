int __fastcall i2r_idp(int a1, int a2, _DWORD *a3, int a4)
{
  signed int *v5; // r6
  signed int v8; // r4
  int v9; // r7
  int v10; // r6
  _DWORD *v11; // r4
  int v12; // r1
  _DWORD *v14; // r6
  _DWORD *v15; // r0
  signed int v16[5]; // [sp+14h] [bp-18h] BYREF

  v5 = *(signed int **)a2;
  if ( *(_DWORD *)a2 )
  {
    v8 = *v5;
    if ( *v5 )
    {
      v16[0] = v5[1];
      BIO_printf((int)a3, "%*sRelative Name:\n%*s", a4, &value, a4 + 2, &value);
      X509_NAME_print_ex(a3, v16, 0, (char *)&gHistory_Result[4].asic_core_nonce_num[137][627] + 3);
      BIO_puts(a3, (int)"\n");
    }
    else
    {
      BIO_printf((int)a3, "%*sFull Name:\n", a4, &value);
      v14 = (_DWORD *)v5[1];
      while ( v8 < sk_num((int)v14) )
      {
        BIO_printf((int)a3, "%*s", a4 + 2, &value);
        v15 = (_DWORD *)sk_value(v14, v8);
        GENERAL_NAME_print(a3, v15);
        ++v8;
        BIO_puts(a3, (int)"\n");
      }
    }
  }

  if ( *(int *)(a2 + 4) > 0 )
  {
    BIO_printf((int)a3, "%*sOnly User Certificates\n", a4, &value);
  }

  if ( *(int *)(a2 + 8) > 0 )
  {
    BIO_printf((int)a3, "%*sOnly CA Certificates\n", a4, &value);
  }

  if ( *(int *)(a2 + 16) > 0 )
  {
    BIO_printf((int)a3, "%*sIndirect CRL\n", a4, &value);
  }

  v9 = *(_DWORD *)(a2 + 12);
  if ( v9 )
  {
    v10 = 1;
    v11 = &unk_218FB0;
    BIO_printf((int)a3, "%*s%s:\n%*s", a4, &value, "Only Some Reasons", a4 + 2, &value);
    do
    {
      v12 = *(v11 - 3);
      __pld(v11 + 16);
      if ( ASN1_BIT_STRING_get_bit(v9, v12) )
      {
        if ( !v10 )
        {
          BIO_puts(a3, (int)&unk_218880);
        }

        v10 = 0;
        BIO_puts(a3, *(v11 - 2));
      }

      v11 += 3;
    }
    while ( *(v11 - 2) );

    if ( v10 )
    {
      BIO_puts(a3, (int)"<EMPTY>\n");
    }
    else
    {
      BIO_puts(a3, (int)"\n");
    }
  }

  if ( *(int *)(a2 + 20) > 0 )
  {
    BIO_printf((int)a3, "%*sOnly Attribute Certificates\n", a4, &value);
  }

  if ( !*(_DWORD *)a2
    && *(int *)(a2 + 4) <= 0
    && *(int *)(a2 + 8) <= 0
    && *(int *)(a2 + 16) <= 0
    && !*(_DWORD *)(a2 + 12)
    && *(int *)(a2 + 20) <= 0 )
  {
    BIO_printf((int)a3, "%*s<EMPTY>\n", a4, &value);
  }

  return 1;
}
