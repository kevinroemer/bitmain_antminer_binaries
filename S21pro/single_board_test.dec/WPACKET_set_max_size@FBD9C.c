int __fastcall WPACKET_set_max_size(_DWORD *a1, unsigned int a2)
{
  _DWORD *v2; // r2
  int v3; // r4

  v2 = (_DWORD *)a1[5];
  if ( !v2 )
  {
    return a1[5];
  }

  while ( *v2 )
  {
    v2 = (_DWORD *)*v2;
  }

  v3 = v2[2];
  if ( (unsigned int)(v3 - 1) <= 2 && a2 > v3 - 1 + (1 << (8 * v3)) )
  {
    return 0;
  }

  if ( a2 < a1[3] )
  {
    return 0;
  }

  a1[4] = a2;
  return 1;
}
