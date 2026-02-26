// strings.IndexFunc
int __gostk strings_IndexFunc(string s, funcint32_bool f)
{
  int v2; // r10
  int v3; // r1
  int k; // r0
  int pos; // r4
  char s_4; // [sp+8h] [bp-18h]
  int v8; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  for ( k = 0; s.len > k; k = pos )
  {
    v8 = k;
    if ( s.str[k] >= 128u )
    {
      pos = runtime_decoderune(s, k).pos;
    }
    else
    {
      pos = k + 1;
    }

    ((void (*)(void))*f)();
    if ( s_4 )
    {
      return v8;
    }
  }

  return -1;
}
