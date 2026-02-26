int __fastcall ASN1_item_d2i_bio(unsigned __int8 *a1, int a2, int *a3)
{
  int v3; // r4
  int v6; // r2
  unsigned int *v8; // [sp+0h] [bp-8h] BYREF
  unsigned int v9; // [sp+4h] [bp-4h] BYREF

  v3 = 0;
  v8 = nullptr;
  v6 = asn1_d2i_read_bio(a2, &v8);
  if ( v6 >= 0 )
  {
    v9 = v8[1];
    v3 = ASN1_item_d2i(a3, (void **)&v9, v6, a1);
  }

  BUF_MEM_free((int)v8);
  return v3;
}
