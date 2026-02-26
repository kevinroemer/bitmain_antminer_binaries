// net.avoidDNS
bool __gostk net_avoidDNS(string name)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r1
  string suffix; // [sp+Ch] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !name.len )
  {
    return 1;
  }

  len = name.len - 1;
  if ( name.str[name.len - 1] != 46 )
  {
    len = name.len;
  }

  suffix.str = (uint8 *)".onion";
  suffix.len = 6;
  return net_stringsHasSuffixFold((string)__PAIR64__(len, (unsigned int)name.str), suffix);
}
