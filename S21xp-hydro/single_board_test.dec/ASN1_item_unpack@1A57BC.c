int __fastcall ASN1_item_unpack(int *a1, unsigned __int8 *a2)
{
  int v2; // r2
  int v3; // r4
  char *v5; // [sp+Ch] [bp-4h] BYREF

  v2 = *a1;
  v5 = (char *)a1[2];
  v3 = ASN1_item_d2i(nullptr, &v5, v2, a2);
  if ( !v3 )
  {
    ERR_put_error(13, 199, 110, (int)"asn_pack.c", 205);
  }

  return v3;
}
