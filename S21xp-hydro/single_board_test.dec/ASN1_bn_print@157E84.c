int __fastcall ASN1_bn_print(_DWORD *a1, const char *a2, int *a3, _BYTE *a4, int a5)
{
  const char *v9; // r10
  int v11; // lr
  const char *v12; // r3
  _BYTE *v13; // r7
  int v14; // r0
  int v15; // r8
  int v16; // r4
  int v17; // lr

  if ( !a3 )
  {
    return 1;
  }

  if ( a3[3] )
  {
    v9 = "-";
  }
  else
  {
    v9 = &value;
  }

  if ( !BIO_indent(a1, a5, 128) )
  {
    return 0;
  }

  if ( !a3[1] )
  {
    return BIO_printf((int)a1, "%s 0\n", a2) > 0;
  }

  if ( BN_num_bits(a3) <= 32 )
  {
    return BIO_printf((int)a1, "%s %s%lu (%s0x%lx)\n", a2, v9, *(_DWORD *)*a3, v9, *(_DWORD *)*a3) > 0;
  }

  v11 = *(unsigned __int8 *)v9;
  v12 = " (Negative)";
  *a4 = 0;
  if ( v11 != 45 )
  {
    v12 = &value;
  }

  if ( BIO_printf((int)a1, "%s%s", a2, v12) <= 0 )
  {
    return 0;
  }

  v13 = a4 + 1;
  v14 = BN_bn2bin(a3, a4 + 1);
  v15 = v14;
  if ( (char)a4[1] < 0 )
  {
    v15 = v14 + 1;
    v13 = a4;
  }

  if ( v15 > 0 )
  {
    v16 = 0;
    while ( v16 != 15 * (v16 / 15) || BIO_puts(a1, (int)"\n") > 0 && BIO_indent(a1, a5 + 4, 128) )
    {
      v17 = (unsigned __int8)v13[v16++];
      if ( v16 == v15 )
      {
        if ( BIO_printf((int)a1, "%02x%s", v17, &value) <= 0 )
        {
          return 0;
        }

        return BIO_write((int)a1, (int)"\n", 1) > 0;
      }

      if ( BIO_printf((int)a1, "%02x%s", v17, (const char *)&word_2205A8) <= 0 )
      {
        return 0;
      }
    }

    return 0;
  }

  return BIO_write((int)a1, (int)"\n", 1) > 0;
}
