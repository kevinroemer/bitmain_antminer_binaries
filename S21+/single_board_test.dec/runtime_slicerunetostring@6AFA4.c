// runtime.slicerunetostring
string __gostk runtime_slicerunetostring(runtime_tmpBuf *buf, _slice_int32 a)
{
  int v2; // r10
  int v3; // r1
  signed __int32 v4; // r0
  int i; // r1
  uint8 *str; // r0
  uint8 *array; // r1
  unsigned __int32 len; // r2
  unsigned __int32 v9; // r3
  signed __int32 cap; // r4
  signed __int32 v11; // r5
  int32 *v12; // r6
  int v13; // r7
  signed __int32 v14; // r8
  unsigned int v15; // r9
  int32 v16; // r12
  _slice_uint8 p; // [sp+4h] [bp-40h]
  _slice_uint8 pa; // [sp+4h] [bp-40h]
  retval_6AC2C p_8; // [sp+Ch] [bp-38h]
  int v20; // [sp+14h] [bp-30h]
  int v21; // [sp+14h] [bp-30h]
  _BYTE v22[4]; // [sp+20h] [bp-24h] BYREF
  int size2; // [sp+24h] [bp-20h]
  int size1; // [sp+28h] [bp-1Ch]
  __int32 v25; // [sp+2Ch] [bp-18h]
  signed __int32 v26; // [sp+30h] [bp-14h]
  signed __int32 v27; // [sp+34h] [bp-10h]
  signed __int32 v28; // [sp+38h] [bp-Ch]
  uint8 *s_str; // [sp+3Ch] [bp-8h]
  uint8 *b_array; // [sp+40h] [bp-4h]
  string result; // [sp+58h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v22[0] = 0;
  v22[1] = 0;
  v22[2] = 0;
  v22[3] = 0;
  v4 = 0;
  for ( i = 0; ; i = v20 + size1 )
  {
    size1 = i;
    if ( a.len <= v4 )
    {
      break;
    }

    v28 = v4;
    p.array = v22;
    *(_QWORD *)&p.len = 17179869188LL;
    v20 = runtime_encoderune(p, a.array[v4]);
    v4 = v28 + 1;
  }

  p_8 = runtime_rawstringtmp(buf, i + 3);
  str = p_8.s.str;
  s_str = p_8.s.str;
  array = p_8.b.array;
  b_array = p_8.b.array;
  len = p_8.b.len;
  v26 = p_8.b.len;
  v9 = p_8.s.len;
  v25 = p_8.s.len;
  cap = p_8.b.cap;
  v27 = p_8.b.cap;
  v11 = a.len;
  v12 = a.array;
  v13 = size1;
  v14 = 0;
  v15 = 0;
  while ( v11 > v14 )
  {
    v16 = v12[v14];
    if ( (int)v15 >= v13 )
    {
      break;
    }

    if ( v15 > len )
    {
      runtime_panicSliceB();
    }

    v28 = v14;
    size2 = v15;
    pa.array = &array[v15 & ((int)(v15 - cap) >> 31)];
    pa.len = len - v15;
    pa.cap = cap - v15;
    v21 = runtime_encoderune(pa, v16);
    v14 = v28 + 1;
    v15 = v21 + size2;
    str = s_str;
    array = b_array;
    len = v26;
    v9 = v25;
    cap = v27;
    v11 = a.len;
    v12 = a.array;
    v13 = size1;
  }

  if ( v15 > v9 )
  {
    runtime_panicSliceAlen();
  }

  result.str = str;
  result.len = v15;
  return result;
}
