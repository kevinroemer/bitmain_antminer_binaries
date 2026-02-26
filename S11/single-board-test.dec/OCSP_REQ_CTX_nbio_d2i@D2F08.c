int __fastcall OCSP_REQ_CTX_nbio_d2i(int *a1, int *a2, unsigned __int8 *a3)
{
  int v6; // r4
  int v8; // r0
  int v9; // r0
  char *v10[2]; // [sp+4h] [bp-8h] BYREF

  v6 = OCSP_REQ_CTX_nbio(a1);
  if ( v6 == 1 )
  {
    v8 = BIO_ctrl(a1[4], 3, 0, (int)v10);
    v9 = ASN1_item_d2i(nullptr, v10, v8, a3);
    *a2 = v9;
    if ( !v9 )
    {
      v6 = 0;
      *a1 = 4096;
    }
  }

  return v6;
}
