// net.lowerASCIIBytes
void __gostk net_lowerASCIIBytes(_slice_uint8 x)
{
  signed __int32 i; // r2
  uint8 v2; // r3

  for ( i = 0; x.len > i; ++i )
  {
    v2 = x.array[i];
    if ( (unsigned __int8)(v2 - 65) <= 25u )
    {
      x.array[i] = v2 + 32;
    }
  }
}
