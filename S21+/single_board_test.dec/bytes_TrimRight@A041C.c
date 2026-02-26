// bytes.TrimRight
_slice_uint8 __gostk bytes_TrimRight(_slice_uint8 s, string cutset)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r3
  uint8 *str; // r5
  unsigned int v6; // r6
  __int32 i; // r0
  uint8 v8; // r6
  signed __int32 v9; // r3
  char v10; // zf
  char v11; // nf
  char v12; // vf
  _slice_uint8 sa; // [sp+4h] [bp-60h]
  _DWORD v14[16]; // [sp+24h] [bp-40h] BYREF
  _slice_uint8 result; // [sp+7Ch] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  len = s.len;
  if ( !s.len || !cutset.len )
  {
    return s;
  }

  if ( cutset.len == 1 )
  {
    str = cutset.str;
    v6 = *cutset.str;
    if ( v6 < 128 )
    {
      while ( len && v6 == s.array[len - 1] )
      {
        --len;
      }

      result.array = s.array;
      result.len = len;
      result.cap = s.cap;
      return result;
    }
  }
  else
  {
    str = cutset.str;
  }

  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, v14);
  for ( i = 0; cutset.len > i; ++i )
  {
    v8 = str[i];
    if ( v8 >= 128u )
    {
      break;
    }

    v14[v8 >> 5] |= 1 << (v8 & 0x1F);
  }

  ((void (*)(void))loc_8F094)();
  if ( v11 ^ v12 | v10 )
  {
    while ( v9 && (v14[(s.array[v9 - 1] >> 5) + 8] & (1 << (s.array[v9 - 1] & 0x1F))) != 0 )
    {
      --v9;
    }

    result.array = s.array;
    result.len = v9;
    result.cap = s.cap;
  }
  else
  {
    sa.array = s.array;
    *(_QWORD *)&sa.len = __PAIR64__(s.cap, v9);
    return bytes_trimRightUnicode(sa, (string)__PAIR64__(cutset.len, (unsigned int)str));
  }

  return result;
}
