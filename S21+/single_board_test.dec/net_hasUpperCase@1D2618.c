// net.hasUpperCase
bool __gostk net_hasUpperCase(string s)
{
  int v1; // r10
  int v2; // r1
  string v3; // r2
  int k; // r0
  int pos; // r4
  bool v6; // cc
  unsigned int v7; // r5
  unsigned int i; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = s;
  for ( k = 0; v3.len > k; k = pos )
  {
    if ( v3.str[k] >= 128u )
    {
      i = k;
      pos = runtime_decoderune(v3, k).pos;
      k = i;
      v6 = s.len > i;
      v3 = s;
    }
    else
    {
      pos = k + 1;
      v6 = v3.len > (unsigned int)k;
    }

    if ( !v6 )
    {
      runtime_panicIndex();
    }

    v7 = v3.str[k];
    if ( v7 >= 65 && v7 <= 90 )
    {
      return 1;
    }
  }

  return 0;
}
