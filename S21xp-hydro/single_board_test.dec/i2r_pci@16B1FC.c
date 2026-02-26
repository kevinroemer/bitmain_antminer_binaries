int __fastcall i2r_pci(int a1, int a2, _DWORD *a3, int a4)
{
  int v7; // r3
  const char *v8; // r3

  BIO_printf((int)a3, "%*sPath Length Constraint: ", a4, &value);
  if ( *(_DWORD *)a2 )
  {
    i2a_ASN1_INTEGER(a3, *(_DWORD *)a2);
  }
  else
  {
    BIO_printf((int)a3, "infinite");
  }

  BIO_puts(a3, (int)"\n");
  BIO_printf((int)a3, "%*sPolicy Language: ", a4, &value);
  i2a_ASN1_OBJECT((int)a3, **(_DWORD **)(a2 + 4));
  BIO_puts(a3, (int)"\n");
  v7 = *(_DWORD *)(*(_DWORD *)(a2 + 4) + 4);
  if ( v7 )
  {
    v8 = *(const char **)(v7 + 8);
    if ( v8 )
    {
      BIO_printf((int)a3, "%*sPolicy Text: %s\n", a4, &value, v8);
    }
  }

  return 1;
}
