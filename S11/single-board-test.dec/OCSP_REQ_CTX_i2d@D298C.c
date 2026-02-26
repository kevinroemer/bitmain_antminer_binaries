int __fastcall OCSP_REQ_CTX_i2d(_DWORD *a1, unsigned __int8 *a2, signed int *a3)
{
  int v6; // r0

  v6 = ASN1_item_i2d(a3, nullptr, a2);
  if ( BIO_printf(a1[4], "Content-Type: application/ocsp-request\r\nContent-Length: %d\r\n\r\n", v6) <= 0
    || ASN1_item_i2d_bio(a2, a1[4], a3) <= 0 )
  {
    return 0;
  }

  *a1 = 4101;
  return 1;
}
