// strings.explode
_slice_string __gostk strings_explode(string s, int n)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  string *v6; // r0
  signed int v7; // r1
  string v8; // r2
  signed int v9; // r5
  int v10; // r5
  unsigned int v11; // r0
  unsigned __int32 v12; // r2
  uint8 *v13; // r1
  int cap; // [sp+Ch] [bp-1Ch]
  unsigned int size; // [sp+10h] [bp-18h]
  unsigned int i; // [sp+14h] [bp-14h]
  int a_len; // [sp+18h] [bp-10h]
  unsigned __int32 s_len_0; // [sp+1Ch] [bp-Ch]
  uint8 *s_str_0; // [sp+20h] [bp-8h]
  string *v20; // [sp+24h] [bp-4h]
  _slice_string result; // [sp+38h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  cap = unicode_utf8_RuneCountInString(s);
  v5 = cap;
  if ( n >= 0 && n <= cap )
  {
    v5 = n;
  }

  a_len = v5;
  v6 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, v5, v5);
  v20 = v6;
  v7 = 0;
  v8 = s;
  while ( 1 )
  {
    v10 = a_len - 1;
    if ( v7 >= a_len - 1 )
    {
      break;
    }

    s_str_0 = v8.str;
    i = v7;
    s_len_0 = v8.len;
    size = unicode_utf8_DecodeRuneInString(v8).size;
    if ( s_len_0 < size )
    {
      runtime_panicSliceAlen();
    }

    v11 = i;
    if ( i >= a_len )
    {
      runtime_panicIndex();
    }

    v20[i].len = size;
    v12 = s_len_0 - size;
    v13 = &s_str_0[size & ((int)(size - s_len_0) >> 31)];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = s_str_0;
      v2[1] = v20[v11].str;
    }

    v20[v11].str = s_str_0;
    v9 = v11 + 1;
    v6 = v20;
    v8 = (string)__PAIR64__(v12, (unsigned int)v13);
    v7 = v9;
  }

  if ( a_len > 0 )
  {
    v6[v10].len = v8.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v8.str;
      v2[1] = v6[v10].str;
    }

    v6[v10].str = v8.str;
  }

  result.array = v6;
  result.len = a_len;
  result.cap = a_len;
  return result;
}
