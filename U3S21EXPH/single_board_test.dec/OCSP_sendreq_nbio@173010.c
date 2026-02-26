int __fastcall OCSP_sendreq_nbio(int *a1, int *a2)
{
  int v4; // r4
  int v6; // r0
  int v7; // r0
  char *v8; // [sp+4h] [bp-4h] BYREF

  v4 = OCSP_REQ_CTX_nbio(a2);
  if ( v4 == 1 )
  {
    v6 = BIO_ctrl(a2[4], 3, 0, (int)&v8);
    v7 = ASN1_item_d2i(nullptr, &v8, v6, OCSP_RESPONSE_it);
    *a1 = v7;
    if ( !v7 )
    {
      v4 = 0;
      *a2 = 4096;
    }
  }

  return v4;
}
