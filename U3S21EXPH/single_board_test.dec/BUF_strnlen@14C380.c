int __fastcall BUF_strnlen(_BYTE *a1, int a2)
{
  int v2; // r5
  _BYTE *v3; // r2
  int v4; // r3
  bool v6; // zf
  _BYTE *v7; // r1

  v2 = a2 - 1;
  if ( !a2 )
  {
    return a2;
  }

  a2 = (unsigned __int8)*a1;
  if ( !*a1 )
  {
    return a2;
  }

  v3 = a1 + 1;
  v4 = 0;
  do
  {
    v6 = v2 == v4;
    v7 = v3;
    ++v4;
    if ( v6 )
    {
      return v3 - a1;
    }
  }
  while ( *v3++ );

  return v7 - a1;
}
