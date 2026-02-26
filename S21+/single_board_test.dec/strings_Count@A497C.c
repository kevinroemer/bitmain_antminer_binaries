// strings.Count
int __gostk strings_Count(string s, string substr)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r0
  __int32 v5; // r1
  uint8 *str; // r2
  int v7; // r3
  uint8 *v8; // r4
  __int32 v9; // r0
  uint8 substra; // [sp+Ch] [bp-18h]
  int substr_4; // [sp+10h] [bp-14h]
  int v12; // [sp+14h] [bp-10h]
  unsigned __int32 s_len_0; // [sp+18h] [bp-Ch]
  int n; // [sp+1Ch] [bp-8h]
  uint8 *s_str_0; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = substr.len;
  if ( !substr.len )
  {
    return unicode_utf8_RuneCountInString(s) + 1;
  }

  if ( substr.len == 1 )
  {
    substra = *substr.str;
    internal_bytealg_CountString();
    return substr_4;
  }
  else
  {
    v5 = s.len;
    str = s.str;
    v7 = 0;
    while ( 1 )
    {
      n = v7;
      s_str_0 = str;
      s_len_0 = v5;
      v12 = internal_stringslite_Index(
              (string)__PAIR64__(v5, (unsigned int)str),
              (string)__PAIR64__(len, (unsigned int)substr.str));
      if ( v12 == -1 )
      {
        break;
      }

      v9 = substr.len + v12;
      if ( s_len_0 < substr.len + v12 )
      {
        runtime_panicSliceB();
      }

      v5 = s_len_0 - v9;
      v7 = n + 1;
      v8 = &s_str_0[v9 & ((int)(v9 - s_len_0) >> 31)];
      len = substr.len;
      str = v8;
    }

    return n;
  }
}
