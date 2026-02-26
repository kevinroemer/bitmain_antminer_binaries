// strings.TrimLeftFunc
string __gostk strings_TrimLeftFunc(string s, funcint32_bool f)
{
  int v2; // r10
  int v3; // r1
  int k; // r0
  unsigned __int32 len; // r1
  int pos; // r4
  unsigned int v7; // r0
  __int32 v8; // r1
  char s_4; // [sp+8h] [bp-18h]
  unsigned int v10; // [sp+18h] [bp-8h]
  string result; // [sp+30h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  for ( k = 0; ; k = pos )
  {
    len = s.len;
    if ( s.len <= k )
    {
      break;
    }

    v10 = k;
    if ( s.str[k] >= 128u )
    {
      pos = runtime_decoderune(s, k).pos;
    }
    else
    {
      pos = k + 1;
    }

    ((void (*)(void))*f)();
    if ( !s_4 )
    {
      len = s.len;
      v7 = v10;
      goto LABEL_x630;
    }
  }

  v7 = -1;

LABEL_x630:
  if ( v7 == -1 )
  {
    result.str = nullptr;
    result.len = 0;
  }
  else
  {
    if ( len < v7 )
    {
      runtime_panicSliceB();
    }

    v8 = len - v7;
    result.str = &s.str[v7 & (-v8 >> 31)];
    result.len = v8;
  }

  return result;
}
