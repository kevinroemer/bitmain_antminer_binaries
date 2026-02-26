// unicode/utf8.appendRuneNonASCII
_slice_uint8 __gostk unicode_utf8_appendRuneNonASCII(_slice_uint8 p, int32 r)
{
  int v2; // r10
  int v3; // r1
  int32 v4; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  uint8 *v8; // r5
  signed __int32 v9; // r1
  signed __int32 v10; // r2
  uint8 *v11; // r3
  uint8 *v12; // r5
  signed __int32 v13; // r1
  signed __int32 v14; // r2
  uint8 *v15; // r3
  uint8 *v16; // r5
  runtime_slice v17; // [sp+18h] [bp-14h]
  runtime_slice v18; // [sp+18h] [bp-14h]
  runtime_slice v19; // [sp+18h] [bp-14h]
  int32 r_0; // [sp+28h] [bp-4h]
  _slice_uint8 result; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = r;
  if ( (unsigned int)r <= 2047 )
  {
    len = p.len + 2;
    cap = p.cap;
    if ( p.cap < (unsigned int)(p.len + 2) )
    {
      v17 = runtime_growslice(p.array, p.len + 2, p.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
      len = v17.len;
      cap = v17.cap;
      array = (uint8 *)v17.array;
      v4 = r;
    }
    else
    {
      array = p.array;
    }

    v8 = &array[len - 2];
    *v8 = (v4 >> 6) | 0xC0;
    v8[1] = v4 & 0x3F | 0x80;
    result.array = array;
    result.len = len;
    result.cap = cap;
    return result;
  }

  if ( (unsigned int)r > 1114111 || (unsigned int)(r - 55296) <= 2047 )
  {
    v4 = 65533;

LABEL_x42C:
    v9 = p.len + 3;
    v10 = p.cap;
    if ( p.cap < (unsigned int)(p.len + 3) )
    {
      r_0 = v4;
      v18 = runtime_growslice(p.array, p.len + 3, p.cap, 3, (internal_abi_Type *)&RTYPE_uint8);
      v9 = v18.len;
      v10 = v18.cap;
      v11 = (uint8 *)v18.array;
      v4 = r_0;
    }
    else
    {
      v11 = p.array;
    }

    v12 = &v11[v9 - 3];
    *v12 = (v4 >> 12) | 0xE0;
    v12[1] = (v4 >> 6) & 0x3F | 0x80;
    v12[2] = v4 & 0x3F | 0x80;
    result.array = v11;
    result.len = v9;
    result.cap = v10;
    return result;
  }

  if ( (unsigned int)r <= 65535 )
  {
    goto LABEL_x42C;
  }

  v13 = p.len + 4;
  v14 = p.cap;
  if ( p.cap < (unsigned int)(p.len + 4) )
  {
    v19 = runtime_growslice(p.array, p.len + 4, p.cap, 4, (internal_abi_Type *)&RTYPE_uint8);
    v13 = v19.len;
    v14 = v19.cap;
    v15 = (uint8 *)v19.array;
    v4 = r;
  }
  else
  {
    v15 = p.array;
  }

  v16 = &v15[v13 - 4];
  *v16 = (v4 >> 18) | 0xF0;
  v16[1] = (v4 >> 12) & 0x3F | 0x80;
  v16[2] = (v4 >> 6) & 0x3F | 0x80;
  v16[3] = v4 & 0x3F | 0x80;
  result.array = v15;
  result.len = v13;
  result.cap = v14;
  return result;
}
