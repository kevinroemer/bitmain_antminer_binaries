int __fastcall OCSP_REQ_CTX_set1_req(_DWORD *a1, signed int *a2)
{
  int v4; // r0

  v4 = ASN1_item_i2d(a2, nullptr, OCSP_REQUEST_it);
  if ( BIO_printf(a1[4], "Content-Type: application/ocsp-request\r\nContent-Length: %d\r\n\r\n", v4) <= 0
    || ASN1_item_i2d_bio(OCSP_REQUEST_it, a1[4], a2) <= 0 )
  {
    return 0;
  }

  *a1 = 4101;
  return 1;
}
