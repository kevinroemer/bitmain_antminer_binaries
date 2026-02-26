// net.stringsHasSuffixFold
bool __gostk net_stringsHasSuffixFold(string s, string suffix)
{
  int v2; // r10
  int v3; // r1
  __int32 i; // r3
  uint8 v6; // r4
  uint8 v7; // r5

  v3 = *(_DWORD *)(v2 + 8);
  if ( suffix.len > s.len )
  {
    return 0;
  }

  if ( s.len < (unsigned int)(s.len - suffix.len) )
  {
    runtime_panicSliceB();
  }

  for ( i = 0; i < suffix.len; ++i )
  {
    v6 = s.str[((s.len - suffix.len) & (-suffix.len >> 31)) + i];
    if ( (unsigned __int8)(v6 - 65) <= 25u )
    {
      v6 += 32;
    }

    v7 = suffix.str[i];
    if ( (unsigned __int8)(v7 - 65) <= 25u )
    {
      v7 += 32;
    }

    if ( v7 != v6 )
    {
      return 0;
    }
  }

  return 1;
}
