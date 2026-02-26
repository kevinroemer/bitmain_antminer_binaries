// slices.breakPatternsCmpFunc[go.shape.struct { net/http.key string; net/http.values []string }]
void __gostk slices_breakPatternsCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        slices_breakPatternsCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 data,
        int a,
        int b,
        slices_breakPatternsCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r4
  signed int v7; // r3
  int v8; // r5
  unsigned int v9; // r6
  int v10; // r7
  unsigned int v11; // r8
  unsigned int cap; // r1
  int len; // r6
  unsigned int v14; // r12
  int v15; // lr
  unsigned int v16; // r12
  int v17; // r9
  int v18; // r1
  int v19; // r9
  uint modulus; // [sp+10h] [bp-38h]
  __int64 v21; // [sp+14h] [bp-34h]
  int v22; // [sp+24h] [bp-24h]
  int v23; // [sp+28h] [bp-20h]
  void *dst; // [sp+30h] [bp-18h]
  _BYTE src[20]; // [sp+34h] [bp-14h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = (signed int)cmp - b;
  if ( (int)cmp - b >= 8 )
  {
    v21 = v7;
    v8 = b + 2 * (v7 >> 2);
    v23 = v8;
    v9 = 32 - __clz(v7);
    v10 = 1 << v9;
    v11 = v8 - 1;
    if ( v9 >= 256 )
    {
      v10 = 0;
    }

    modulus = v10;
    cap = data.cap;
    len = data.len;
    while ( (int)v11 <= v8 + 1 )
    {
      v14 = HIDWORD(v21) ^ (v21 >> 19);
      v15 = v14 ^ (v14 >> 17);
      v16 = ((((unsigned int)v21 ^ ((_DWORD)v21 << 13)) >> 17) | (v14 << 15)) ^ v21 ^ ((_DWORD)v21 << 13);
      v17 = (v16 ^ (32 * v16)) & (v10 - 1);
      LODWORD(v21) = v16 ^ (32 * v16);
      HIDWORD(v21) = ((v16 >> 27) | (32 * v15)) ^ v15;
      if ( v17 >= v7 )
      {
        v17 -= v7;
      }

      if ( cap <= v11 )
      {
        runtime_panicIndex();
      }

      v22 = v17 + v6;
      ((void (*)(void))loc_8F0AC)();
      v18 = data.cap;
      if ( data.cap <= (unsigned int)(v17 + v6) )
      {
        runtime_panicIndex();
      }

      dst = (void *)(len + 20 * v22);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove(
          (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
          (void *)(len + 20 * v11),
          (void *)(len + 20 * v22));
        v18 = data.cap;
        v6 = b;
        v8 = v23;
        len = data.len;
        v10 = modulus;
      }

      v19 = v18;
      ((void (*)(void))loc_8F0AC)();
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove(
          (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
          dst,
          src);
        v6 = b;
        v8 = v23;
        len = data.len;
        v10 = modulus;
        v19 = data.cap;
      }

      ((void (*)(void))loc_8F0AC)();
      ++v11;
      cap = v19;
    }
  }
}
