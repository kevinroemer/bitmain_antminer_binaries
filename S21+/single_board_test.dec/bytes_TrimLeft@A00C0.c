// bytes.TrimLeft
_slice_uint8 __gostk bytes_TrimLeft(_slice_uint8 s, string cutset)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r3
  uint8 *str; // r5
  unsigned int v6; // r6
  uint8 *array; // r0
  signed __int32 cap; // r1
  __int32 i; // r0
  uint8 v10; // r6
  signed __int32 v11; // r3
  char v12; // zf
  char v13; // nf
  char v14; // vf
  uint8 *v15; // r0
  signed __int32 v16; // r1
  _slice_uint8 sa; // [sp+4h] [bp-60h]
  _DWORD v18[16]; // [sp+24h] [bp-40h] BYREF
  _slice_uint8 result; // [sp+7Ch] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  len = s.len;
  if ( !s.len )
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
    return result;
  }

  if ( !cutset.len )
  {
    return s;
  }

  if ( cutset.len == 1 )
  {
    str = cutset.str;
    v6 = *cutset.str;
    if ( v6 < 128 )
    {
      array = s.array;
      cap = s.cap;
      while ( len )
      {
        if ( *array != v6 )
        {
          goto LABEL_x294;
        }

        array += ((1 - cap--) >> 31) & 1;
        --len;
      }

      cap = 0;
      len = 0;
      array = nullptr;

LABEL_x294:
      result.array = array;
      result.len = len;
      result.cap = cap;
      return result;
    }
  }
  else
  {
    str = cutset.str;
  }

  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, v18);
  for ( i = 0; cutset.len > i; ++i )
  {
    v10 = str[i];
    if ( v10 >= 128u )
    {
      break;
    }

    v18[v10 >> 5] |= 1 << (v10 & 0x1F);
  }

  ((void (*)(void))loc_8F094)();
  if ( v13 ^ v14 | v12 )
  {
    v15 = s.array;
    v16 = s.cap;
    while ( v11 )
    {
      if ( (v18[(*v15 >> 5) + 8] & (1 << (*v15 & 0x1F))) == 0 )
      {
        goto LABEL_x244;
      }

      v15 += ((1 - v16--) >> 31) & 1;
      --v11;
    }

    v11 = 0;
    v16 = 0;
    v15 = nullptr;

LABEL_x244:
    result.array = v15;
    result.len = v11;
    result.cap = v16;
  }
  else
  {
    sa.array = s.array;
    *(_QWORD *)&sa.len = __PAIR64__(s.cap, v11);
    return bytes_trimLeftUnicode(sa, (string)__PAIR64__(cutset.len, (unsigned int)str));
  }

  return result;
}
