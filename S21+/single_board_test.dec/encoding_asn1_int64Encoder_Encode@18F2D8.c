// encoding/asn1.int64Encoder.Encode
void __gostk encoding_asn1_int64Encoder_Encode(__int64 i, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  int v4; // r2
  unsigned int v5; // r3
  int v6; // r4
  signed __int32 j; // r5
  unsigned int v8; // r6
  signed int v9; // r7
  unsigned int v10; // r6
  unsigned int v11; // r8
  int v12; // r12
  unsigned int v13; // lr
  int v14; // r9
  int v15; // r7

  v3 = *(_DWORD *)(v2 + 8);
  v4 = HIDWORD(i);
  v5 = i;
  v6 = 1;
  while ( v5 > 127 && v4 == 0 || v4 > 0 )
  {
    ++v6;
    v5 = (v5 >> 8) | (v4 << 24);
    v4 >>= 8;
  }

  while ( v5 < 4294967168 && v4 == -1 || v4 < -1 )
  {
    ++v6;
    v5 = (v5 >> 8) | (v4 << 24);
    v4 >>= 8;
  }

  for ( j = 0; j < v6; ++j )
  {
    v8 = v6 - j - 1;
    v9 = (((v8 >> 2) & 0x7FFFFFF) >> 1) - ((v8 >> 2) & 0x7FFFFFF);
    v10 = 8 * v8;
    v11 = (unsigned int)i >> v10;
    v12 = HIDWORD(i) << (32 - v10);
    v13 = v10 - 32;
    if ( 32 - v10 >= 256 )
    {
      LOBYTE(v12) = 0;
    }

    if ( v13 < 256 )
    {
      v14 = SHIDWORD(i) >> v13;
    }
    else
    {
      v14 = SHIDWORD(i) >> 31;
    }

    v15 = v14 & (v9 >> 31);
    if ( v10 >= 256 )
    {
      LOBYTE(v11) = 0;
    }

    if ( dst.len <= (unsigned int)j )
    {
      runtime_panicIndex();
    }

    dst.array[j] = v15 | v12 | v11;
  }
}
