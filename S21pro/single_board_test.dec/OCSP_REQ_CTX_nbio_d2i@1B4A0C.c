int __fastcall OCSP_REQ_CTX_nbio_d2i(int *a1, int *a2, unsigned __int8 *a3)
{
  int v6; // r4
  int result; // r0
  int v8; // r0
  void *v9; // [sp+4h] [bp-4h] BYREF

  v6 = OCSP_REQ_CTX_nbio(a1);
  if ( v6 != 1 )
  {
    return v6;
  }

  v8 = BIO_ctrl(a1[4], 3, 0, (int)&v9);
  result = ASN1_item_d2i(nullptr, &v9, v8, a3);
  *a2 = result;
  if ( result )
  {
    return v6;
  }

  *a1 = 4096;
  return result;
}
