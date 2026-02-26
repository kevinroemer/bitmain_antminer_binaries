// encoding/asn1.int64Encoder.Len
int __gostk encoding_asn1_int64Encoder_Len(__int64 i)
{
  int v2; // r2

  v2 = 1;
  while ( (unsigned int)i > 127 && HIDWORD(i) == 0 || SHIDWORD(i) > 0 )
  {
    ++v2;
    i >>= 8;
  }

  while ( (unsigned int)i < 4294967168 && HIDWORD(i) == -1 || SHIDWORD(i) < -1 )
  {
    ++v2;
    i >>= 8;
  }

  return v2;
}
