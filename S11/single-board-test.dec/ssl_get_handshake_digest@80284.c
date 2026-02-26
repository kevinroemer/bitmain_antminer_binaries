int __fastcall ssl_get_handshake_digest(unsigned int a1, _DWORD *a2, _DWORD *a3)
{
  int v4; // r3

  if ( a1 > 5 )
  {
    return 0;
  }

  v4 = *(_DWORD *)&CSWTCH_86[4 * a1 + 32];
  *a2 = v4;
  if ( v4 )
  {
    *a3 = ssl_comp_methods[a1 + 15];
  }
  else
  {
    *a3 = 0;
  }

  return 1;
}
