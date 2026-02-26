// encoding/asn1.(*int64Encoder).Encode
void __gostk encoding_asn1__ptr_int64Encoder_Encode(__int64 *i, _slice_uint8 dst)
{
  int v2; // r10
  int v3; // r1
  __int64 ***v4; // r1
  __int64 v5; // r2
  int v6; // r0
  unsigned int v7; // r1
  int v8; // r4
  uint8 *array; // r2
  unsigned __int32 len; // r3
  unsigned __int32 j; // r5
  unsigned int v12; // r6
  signed int v13; // r7
  unsigned int v14; // r6
  unsigned int v15; // r8
  int v16; // r12
  unsigned int v17; // lr
  int v18; // r6
  int v19; // r8
  int v20; // r6
  char v21; // [sp+4h] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(__int64 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &i == *v4 )
    {
      *v4 = (__int64 **)&v21;
    }
  }

  if ( !i )
  {
    runtime_panicwrap();
  }

  v5 = *i;
  v6 = *((_DWORD *)i + 1);
  v7 = *(_DWORD *)i;
  v8 = 1;
  while ( SHIDWORD(v5) > 0 || (unsigned int)v5 > 127 && HIDWORD(v5) == 0 )
  {
    ++v8;
    v5 >>= 8;
  }

  while ( (unsigned int)v5 < 4294967168 && HIDWORD(v5) == -1 || SHIDWORD(v5) < -1 )
  {
    ++v8;
    v5 >>= 8;
  }

  array = dst.array;
  len = dst.len;
  for ( j = 0; (int)j < v8; ++j )
  {
    v12 = v8 - j - 1;
    v13 = (((v12 >> 2) & 0x7FFFFFF) >> 1) - ((v12 >> 2) & 0x7FFFFFF);
    v14 = 8 * v12;
    v15 = v7 >> v14;
    v16 = v6 << (32 - v14);
    v17 = v14 - 32;
    if ( v14 >= 256 )
    {
      v15 = 0;
    }

    if ( 32 - v14 >= 256 )
    {
      v16 = 0;
    }

    v18 = v16 | v15;
    if ( v17 < 256 )
    {
      v19 = v6 >> v17;
    }
    else
    {
      v19 = v6 >> 31;
    }

    v20 = v19 & (v13 >> 31) | v18;
    if ( len <= j )
    {
      runtime_panicIndex();
    }

    array[j] = v20;
  }
}
