bool __fastcall i2r_ocsp_acutoff(int a1, int a2, int a3, int a4)
{
  return BIO_printf(a3, (unsigned __int8 *)"%*s", a4, &value) > 0 && ASN1_GENERALIZEDTIME_print(a3, a2) != 0;
}
