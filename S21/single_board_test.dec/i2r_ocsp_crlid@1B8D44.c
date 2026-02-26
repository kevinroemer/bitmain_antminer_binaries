bool __fastcall i2r_ocsp_crlid(int a1, int a2, int a3, int a4)
{
  if ( *(_DWORD *)a2
    && (BIO_printf(a3, "%*scrlUrl: ", a4, &value) <= 0
     || !ASN1_STRING_print(a3, *(int **)a2)
     || BIO_write(a3, (int)&word_1FED38, 1) <= 0)
    || *(_DWORD *)(a2 + 4)
    && (BIO_printf(a3, "%*scrlNum: ", a4, &value) <= 0
     || i2a_ASN1_INTEGER(a3, *(_DWORD **)(a2 + 4)) <= 0
     || BIO_write(a3, (int)&word_1FED38, 1) <= 0) )
  {
    return 0;
  }

  if ( *(_DWORD *)(a2 + 8) )
  {
    if ( BIO_printf(a3, "%*scrlTime: ", a4, &value) > 0 && ASN1_GENERALIZEDTIME_print(a3, *(_DWORD *)(a2 + 8)) )
    {
      return BIO_write(a3, (int)&word_1FED38, 1) > 0;
    }

    return 0;
  }

  return 1;
}
