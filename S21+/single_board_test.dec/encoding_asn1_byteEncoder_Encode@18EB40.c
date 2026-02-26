// encoding/asn1.byteEncoder.Encode
void __gostk encoding_asn1_byteEncoder_Encode(unsigned __int8 c, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( !dst.len )
  {
    runtime_panicIndex();
  }

  *dst.array = c;
}
