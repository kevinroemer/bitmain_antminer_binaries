// strings.TrimLeft
string __gostk strings_TrimLeft(string s, string cutset)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r3
  uint8 *str; // r5
  unsigned int v6; // r6
  uint8 *i; // r0
  __int32 j; // r0
  uint8 v9; // r6
  __int32 v10; // r3
  char v11; // zf
  char v12; // nf
  char v13; // vf
  uint8 *k; // r0
  _DWORD v15[16]; // [sp+1Ch] [bp-40h] BYREF
  string result; // [sp+70h] [bp+14h]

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
      for ( i = s.str; len && *i == v6; i += ((1 - len--) >> 31) & 1 )
      {
        ;
      }

      result.str = i;
      result.len = len;
      return result;
    }
  }
  else
  {
    str = cutset.str;
  }

  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, v15);
  for ( j = 0; cutset.len > j; ++j )
  {
    v9 = str[j];
    if ( v9 >= 128u )
    {
      break;
    }

    v15[v9 >> 5] |= 1 << (v9 & 0x1F);
  }

  ((void (*)(void))loc_8F094)();
  if ( !(v12 ^ v13 | v11) )
  {
    return strings_trimLeftUnicode(
             (string)__PAIR64__(v10, (unsigned int)s.str),
             (string)__PAIR64__(cutset.len, (unsigned int)str));
  }

  for ( k = s.str; v10 && (v15[(*k >> 5) + 8] & (1 << (*k & 0x1F))) != 0; k += ((1 - v10--) >> 31) & 1 )
  {
    ;
  }

  result.str = k;
  result.len = v10;
  return result;
}
