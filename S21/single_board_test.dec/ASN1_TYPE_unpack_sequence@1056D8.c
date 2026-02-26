int __fastcall ASN1_TYPE_unpack_sequence(int a1, _DWORD *a2)
{
  int v2; // r3

  if ( a2 && *a2 == 16 && (v2 = a2[1]) != 0 )
  {
    return ASN1_item_unpack(v2, a1);
  }
  else
  {
    return 0;
  }
}
