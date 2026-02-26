int __fastcall i2r_pci(int a1, int a2, int a3, int a4)
{
  int v7; // r2

  BIO_printf(a3, "%*sPath Length Constraint: ", a4, &value);
  if ( *(_DWORD *)a2 )
  {
    i2a_ASN1_INTEGER(a3, *(_DWORD *)a2);
  }
  else
  {
    BIO_printf(a3, "infinite");
  }

  BIO_puts(a3, (int)&word_1FED38);
  BIO_printf(a3, "%*sPolicy Language: ", a4, &value);
  i2a_ASN1_OBJECT(a3, **(_DWORD **)(a2 + 4));
  BIO_puts(a3, (int)&word_1FED38);
  v7 = *(_DWORD *)(*(_DWORD *)(a2 + 4) + 4);
  if ( v7 )
  {
    if ( *(_DWORD *)(v7 + 8) )
    {
      BIO_printf(a3, "%*sPolicy Text: %.*s\n", a4, &value, *(_DWORD *)v7, *(const char **)(v7 + 8));
    }
  }

  return 1;
}
