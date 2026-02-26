int __fastcall ASN1_seq_unpack(int a1, int a2, int a3, int a4)
{
  int v4; // r4
  int v6; // [sp+14h] [bp-8h] BYREF

  v6 = a1;
  v4 = d2i_ASN1_SET(0, &v6, a2, a3, a4, 16, 0);
  if ( !v4 )
  {
    ERR_put_error(13, 127, 110, (int)"asn_pack.c", 79);
  }

  return v4;
}
