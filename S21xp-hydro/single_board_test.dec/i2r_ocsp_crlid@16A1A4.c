bool __fastcall i2r_ocsp_crlid(int a1, _DWORD *a2, int a3, int a4)
{
  if ( *a2
    && (BIO_printf(a3, "%*scrlUrl: ", a4, &value) <= 0 || !ASN1_STRING_print(a3, *a2)
                                                       || BIO_write(a3, (int)"\n", 1) <= 0)
    || a2[1]
    && (BIO_printf(a3, "%*scrlNum: ", a4, &value) <= 0
     || i2a_ASN1_INTEGER(a3, a2[1]) <= 0
     || BIO_write(a3, (int)"\n", 1) <= 0) )
  {
    return 0;
  }

  if ( a2[2] )
  {
    if ( BIO_printf(a3, "%*scrlTime: ", a4, &value) > 0 && ASN1_GENERALIZEDTIME_print(a3, a2[2]) )
    {
      return BIO_write(a3, (int)"\n", 1) > 0;
    }

    return 0;
  }

  return 1;
}
