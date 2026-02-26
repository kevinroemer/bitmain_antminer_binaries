// bytes.Replace
_slice_uint8 __gostk bytes_Replace(_slice_uint8 s, _slice_uint8 old, _slice_uint8 new_array, int n)
{
  int v4; // r10
  int v5; // r1
  int v6; // r0
  int v7; // r1
  uint8 *v8; // r0
  unsigned __int32 cap; // r1
  signed __int32 len; // r2
  unsigned __int32 v11; // r3
  int v12; // r4
  uint8 *array; // r5
  int v14; // r6
  unsigned __int32 v15; // r7
  unsigned __int32 v16; // r8
  uint8 *v17; // r1
  int v18; // r2
  int v19; // r3
  unsigned __int32 v20; // r9
  unsigned __int32 v21; // r9
  signed __int32 v22; // r4
  uint8 *v23; // r9
  unsigned __int32 v24; // r4
  signed __int32 v25; // r12
  unsigned __int32 v26; // r9
  uint8 *v27; // r5
  _slice_uint8 sa; // [sp+4h] [bp-44h]
  _slice_uint8 sb; // [sp+4h] [bp-44h]
  _slice_uint8 sep; // [sp+10h] [bp-38h]
  _slice_uint8 sep_8; // [sp+18h] [bp-30h]
  signed __int32 t_len; // [sp+28h] [bp-20h]
  int start; // [sp+2Ch] [bp-1Ch]
  signed __int32 v34; // [sp+38h] [bp-10h]
  signed __int32 v35; // [sp+38h] [bp-10h]
  int n_0; // [sp+3Ch] [bp-Ch]
  signed __int32 n_0a; // [sp+3Ch] [bp-Ch]
  uint8 *v38; // [sp+40h] [bp-8h]
  uint8 *v39; // [sp+44h] [bp-4h]
  _slice_uint8 result; // [sp+74h] [bp+2Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = n;
  if ( n )
  {
    v7 = bytes_Count(s, old);
    v6 = n;
  }
  else
  {
    v7 = 0;
  }

  if ( v7 )
  {
    if ( v6 >= 0 && v6 <= v7 )
    {
      v7 = v6;
    }

    n_0 = v7;
    t_len = s.len + (new_array.len - old.len) * v7;
    v8 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, t_len, t_len);
    v39 = v8;
    cap = s.cap;
    len = old.len;
    v11 = t_len;
    v12 = n_0;
    array = s.array;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    while ( v14 < v12 )
    {
      start = v16;
      if ( len )
      {
        if ( s.len < v16 )
        {
          runtime_panicSliceB();
        }

        sb.array = &array[v16 & ((int)(v16 - cap) >> 31)];
        sb.len = s.len - v16;
        sb.cap = cap - v16;
        sep.array = old.array;
        *(_QWORD *)&sep.len = __PAIR64__(old.cap, len);
        v16 += bytes_Index(sb, sep);
        v8 = v39;
        len = old.len;
        v11 = t_len;
        array = s.array;
        v21 = start;
        cap = s.cap;
      }

      else if ( v14 > 0 )
      {
        if ( s.len < v16 )
        {
          runtime_panicSliceB();
        }

        sa.array = &array[v16 & ((int)(v16 - cap) >> 31)];
        sa.len = s.len - v16;
        sa.cap = cap - v16;
        v16 += unicode_utf8_DecodeRune(sa).size;
        v8 = v39;
        len = old.len;
        v11 = t_len;
        array = s.array;
        v21 = start;
        cap = s.cap;
      }
      else
      {
        v21 = v16;
      }

      if ( v15 > v11 )
      {
        runtime_panicSliceB();
      }

      if ( cap < v16 )
      {
        runtime_panicSliceAcap();
      }

      if ( v21 > v16 )
      {
        runtime_panicSliceB();
      }

      v22 = v16 - v21;
      v23 = &array[v21 & ((int)(v21 - cap) >> 31)];
      if ( v22 >= (int)(v11 - v15) )
      {
        v22 = v11 - v15;
      }

      if ( v23 != &v8[v15 & ((int)(v15 - v11) >> 31)] )
      {
        runtime_memmove();
        v8 = v39;
        len = old.len;
        v11 = t_len;
        array = s.array;
      }

      v24 = v22 + v15;
      if ( v11 < v24 )
      {
        runtime_panicSliceB();
      }

      v25 = new_array.len;
      if ( new_array.len >= (int)(v11 - v24) )
      {
        v25 = v11 - v24;
      }

      if ( new_array.array != &v8[v24 & ((int)(v24 - v11) >> 31)] )
      {
        v35 = v25;
        runtime_memmove();
        v8 = v39;
        len = old.len;
        v11 = t_len;
        array = s.array;
        v25 = v35;
      }

      ++v14;
      v20 = v25 + v24;
      v16 += len;
      v12 = n_0;
      cap = s.cap;
      v15 = v20;
    }

    if ( v15 > v11 )
    {
      runtime_panicSliceB();
    }

    if ( s.len < v16 )
    {
      runtime_panicSliceB();
    }

    v26 = s.len - v16;
    v27 = &array[v16 & ((int)(v16 - cap) >> 31)];
    if ( (int)(s.len - v16) >= (int)(v11 - v15) )
    {
      v26 = v11 - v15;
    }

    if ( v27 != &v8[v15 & ((int)(v15 - v11) >> 31)] )
    {
      runtime_memmove();
      v8 = v39;
      v11 = t_len;
    }

    if ( v11 < v26 + v15 )
    {
      runtime_panicSliceAcap();
    }

    result.array = v8;
    result.len = v26 + v15;
    result.cap = v11;
  }
  else
  {
    if ( s.len )
    {
      sep_8 = (_slice_uint8)runtime_growslice(nullptr, s.len, 0, s.len, (internal_abi_Type *)&RTYPE_uint8);
      v18 = sep_8.cap;
      v19 = sep_8.len;
      v17 = sep_8.array;
    }
    else
    {
      v17 = nullptr;
      v18 = 0;
      v19 = 0;
    }

    n_0a = v18;
    v34 = v19;
    v38 = v17;
    runtime_memmove();
    result.array = v38;
    result.len = v34;
    result.cap = n_0a;
  }

  return result;
}
