int __fastcall ASN1_item_unpack(int *a1, int a2)
{
  int v2; // r2
  int result; // r0
  int v4; // [sp+Ch] [bp-8h] BYREF

  v2 = *a1;
  v4 = a1[2];
  result = ASN1_item_d2i(0, &v4, v2, a2);
  if ( !result )
  {
    ERR_put_error(13, 199, 110, "crypto/asn1/asn_pack.c", 60);
    return 0;
  }

  return result;
}
