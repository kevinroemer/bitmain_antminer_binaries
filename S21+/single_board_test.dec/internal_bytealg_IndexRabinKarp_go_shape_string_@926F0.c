// internal/bytealg.IndexRabinKarp[go.shape.string]
int __gostk internal_bytealg_IndexRabinKarp_go_shape_string_(
        internal_bytealg_IndexRabinKarp_go_shape_string_::_param1 s,
        internal_bytealg_IndexRabinKarp_go_shape_string_::_param1 sep)
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  int v5; // r4
  int v6; // r0
  uint32 v7; // r1
  int v8; // r5
  int v9; // r0
  int v10; // r2
  int v11; // r5
  __int32 len; // r4
  uint8 *str; // r2
  uint8 *v14; // r6
  int v15; // r7
  int v16; // r8
  int v17; // r6
  int v18; // r9
  int v19; // r7
  unsigned int v20; // r8
  char v21; // [sp+10h] [bp-1Ch]
  uint32 pow; // [sp+14h] [bp-18h]
  uint32 hashss; // [sp+1Ch] [bp-10h]
  int sep_len; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (char)*s.str;
  v5 = sep_len;
  v6 = 0;
  v7 = 0;
  while ( sep_len > v6 )
  {
    v8 = *(unsigned __int8 *)(sep.len + v6++);
    v7 = v8 + 16777619 * v7;
  }

  v9 = sep_len;
  v10 = 16777619;
  v11 = 1;
  while ( v5 > 0 )
  {
    if ( (v5 & 1) != 0 )
    {
      v11 *= v10;
    }

    v5 >>= 1;
    v10 *= v10;
  }

  len = s.len;
  str = sep.str;
  v14 = nullptr;
  v15 = 0;
  while ( sep_len > (int)v14 )
  {
    if ( sep.str <= v14 )
    {
      runtime_panicIndex();
    }

    v16 = (v14++)[s.len];
    v15 = v16 + 16777619 * v15;
  }

  pow = v11;
  hashss = v7;
  if ( v15 != v7 )
  {
    goto LABEL_x27F8;
  }

  if ( sep.str < (uint8 *)sep_len )
  {
    runtime_panicSliceAlen();
  }

  runtime_memequal();
  if ( !v21 )
  {
    v9 = sep_len;
    v7 = hashss;
    str = sep.str;
    len = s.len;

LABEL_x27F8:
    v17 = v9;
    while ( (int)str > v9 )
    {
      v18 = v9 - v17;
      v19 = *(unsigned __int8 *)(len + v9) + 16777619 * v15;
      if ( (unsigned int)str <= v9 - v17 )
      {
        runtime_panicIndex();
      }

      v15 = v19 - *(unsigned __int8 *)(len + v18) * v11;
      v20 = v9 + 1;
      if ( v7 == v15 )
      {
        if ( v18 + 1 > v20 )
        {
          runtime_panicSliceB();
        }

        runtime_memequal();
        v7 = hashss;
        str = sep.str;
        len = s.len;
        v11 = pow;
        v17 = sep_len;
        if ( v21 )
        {
          break;
        }
      }

      v9 = v20;
    }
  }

  return sep_len;
}
