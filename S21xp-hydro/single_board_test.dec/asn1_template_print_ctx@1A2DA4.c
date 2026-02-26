int __fastcall asn1_template_print_ctx(_DWORD *a1, _DWORD **a2, int a3, int *a4, int *a5)
{
  _DWORD **v7; // r6
  int v8; // r0
  int v9; // r3
  int v10; // r2
  int v11; // r2
  signed int v12; // r4
  _DWORD *v13; // r6
  int v14; // r0
  int v15; // r3
  const char *v17; // r4
  int v19; // [sp+1Ch] [bp-8h] BYREF

  v7 = a2;
  v8 = *a4;
  v9 = *a5;
  v10 = *a5 & 0x80;
  if ( v10 )
  {
    v10 = a4[4];
  }
  else
  {
    a2 = nullptr;
  }

  if ( (v9 & 0x80) != 0 )
  {
    a2 = *(_DWORD ***)(v10 + 24);
  }

  if ( (v9 & 0x40) != 0 )
  {
    v11 = v8 & 6;
    if ( (v8 & 6) != 0 )
    {
      goto LABEL_xDD4;
    }

    return asn1_item_print_ctx(a1, v7, a3, a4[4], v11, a2, 0, a5);
  }

  v11 = a4[3];
  if ( (v8 & 6) == 0 )
  {
    return asn1_item_print_ctx(a1, v7, a3, a4[4], v11, a2, 0, a5);
  }

  if ( v11 )
  {
    if ( (v9 & 4) != 0 )
    {
      v17 = "SEQUENCE";
      if ( (v8 & 2) != 0 )
      {
        v17 = "SET";
      }

      if ( BIO_printf((int)a1, "%*s%s OF %s {\n", a3, &value, v17, a4[3]) <= 0 )
      {
        return 0;
      }
    }

    else if ( BIO_printf((int)a1, "%*s%s:\n", a3, &value, (const char *)a4[3]) <= 0 )
    {
      return 0;
    }
  }

LABEL_xDD4:
  v12 = 0;
  v13 = *v7;
  while ( v12 < sk_num((int)v13) )
  {
    if ( v12 <= 0 || BIO_puts(a1, (int)"\n") > 0 )
    {
      v14 = sk_value(v13, v12);
      v15 = a4[4];
      v19 = v14;
      ++v12;
      if ( asn1_item_print_ctx(a1, &v19, a3 + 2, v15, 0, 0, 1, a5) )
      {
        continue;
      }
    }

    return 0;
  }

  if ( !v12 && BIO_printf((int)a1, "%*s<EMPTY>\n", a3 + 2, &value) <= 0 )
  {
    return 0;
  }

  return (*a5 & 2) == 0 || BIO_printf((int)a1, "%*s}\n", a3, &value) > 0;
}
