// net.countAnyByte
int __gostk net_countAnyByte(string s, string t)
{
  int v2; // r10
  int v3; // r1
  __int32 v4; // r0
  int v5; // r1
  uint8 v6; // [sp+Ch] [bp-10h]
  int v7; // [sp+10h] [bp-Ch]
  int n; // [sp+14h] [bp-8h]
  int i; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  v5 = 0;
  while ( s.len > v4 )
  {
    i = v4;
    n = v5;
    v6 = s.str[v4];
    internal_bytealg_IndexByteString();
    if ( v7 < 0 )
    {
      v5 = n;
    }
    else
    {
      v5 = n + 1;
    }

    v4 = i + 1;
  }

  return v5;
}
