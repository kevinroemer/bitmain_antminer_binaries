int __fastcall i2r_PKEY_USAGE_PERIOD(int a1, _DWORD *a2, int a3, int a4)
{
  BIO_printf(a3, (unsigned __int8 *)"%*s", a4, &value);
  if ( *a2 )
  {
    BIO_write(a3, (int)"Not Before: ", 12);
    ASN1_GENERALIZEDTIME_print(a3, *a2);
    if ( !a2[1] )
    {
      return 1;
    }

    BIO_write(a3, (int)", ", 2);
  }

  if ( a2[1] )
  {
    BIO_write(a3, (int)"Not After: ", 11);
    ASN1_GENERALIZEDTIME_print(a3, a2[1]);
  }

  return 1;
}
