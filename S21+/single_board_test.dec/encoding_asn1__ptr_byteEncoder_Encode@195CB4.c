// encoding/asn1.(*byteEncoder).Encode
void __gostk encoding_asn1__ptr_byteEncoder_Encode(unsigned __int8 *c, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  unsigned __int8 ***v4; // r1
  char v5; // [sp+4h] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(unsigned __int8 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &c == *v4 )
    {
      *v4 = (unsigned __int8 **)&v5;
    }
  }

  if ( !c )
  {
    runtime_panicwrap();
  }

  if ( !dst.len )
  {
    runtime_panicIndex();
  }

  *dst.array = *c;
}
