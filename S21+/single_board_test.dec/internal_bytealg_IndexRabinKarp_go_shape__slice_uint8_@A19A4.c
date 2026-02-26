// internal/bytealg.IndexRabinKarp[go.shape.[]uint8]
int __gostk internal_bytealg_IndexRabinKarp_go_shape__slice_uint8_(
        internal_bytealg_IndexRabinKarp_go_shape__slice_uint8_::_param1 s,
        internal_bytealg_IndexRabinKarp_go_shape__slice_uint8_::_param1 sep)
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  int cap; // r4
  int v6; // r0
  uint32 v7; // r1
  int v8; // r5
  int v9; // r0
  int v10; // r2
  int v11; // r5
  int len; // r4
  int v13; // r6
  int v14; // r2
  int v15; // r7
  int v16; // r8
  uint8 *array; // r2
  int v18; // r8
  int v19; // r12
  int v20; // r7
  unsigned int v21; // r9
  char v22; // [sp+10h] [bp-1Ch]
  uint32 pow; // [sp+14h] [bp-18h]
  uint32 hashss; // [sp+1Ch] [bp-10h]
  int result; // [sp+48h] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (char)*s.array;
  cap = sep.cap;
  v6 = 0;
  v7 = 0;
  while ( sep.cap > v6 )
  {
    v8 = *(unsigned __int8 *)(sep.len + v6++);
    v7 = v8 + 16777619 * v7;
  }

  v9 = sep.cap;
  v10 = 16777619;
  v11 = 1;
  while ( cap > 0 )
  {
    if ( (cap & 1) != 0 )
    {
      v11 *= v10;
    }

    cap >>= 1;
    v10 *= v10;
  }

  len = s.len;
  v13 = s.cap;
  v14 = 0;
  v15 = 0;
  while ( sep.cap > v14 )
  {
    if ( s.cap <= (unsigned int)v14 )
    {
      runtime_panicIndex();
    }

    v16 = *(unsigned __int8 *)(s.len + v14++);
    v15 = v16 + 16777619 * v15;
  }

  pow = v11;
  hashss = v7;
  if ( v15 != v7 )
  {
    goto LABEL_xAB0;
  }

  if ( sep.array < (uint8 *)sep.cap )
  {
    runtime_panicSliceAcap();
  }

  runtime_memequal();
  if ( !v22 )
  {
    v9 = sep.cap;
    v7 = hashss;
    len = s.len;
    v13 = s.cap;

LABEL_xAB0:
    array = sep.array;
    v18 = v9;
    while ( v13 > v9 )
    {
      v19 = v9 - v18;
      v20 = *(unsigned __int8 *)(len + v9) + 16777619 * v15;
      if ( v13 <= (unsigned int)(v9 - v18) )
      {
        runtime_panicIndex();
      }

      v15 = v20 - *(unsigned __int8 *)(len + v19) * v11;
      v21 = v9 + 1;
      if ( v7 == v15 )
      {
        if ( (unsigned int)array < v21 )
        {
          runtime_panicSliceAcap();
        }

        if ( v19 + 1 > v21 )
        {
          runtime_panicSliceB();
        }

        runtime_memequal();
        v7 = hashss;
        array = sep.array;
        len = s.len;
        v11 = pow;
        v13 = s.cap;
        v18 = sep.cap;
        if ( v22 )
        {
          break;
        }
      }

      v9 = v21;
    }
  }

  return result;
}
