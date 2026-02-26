int __fastcall json_array_clear(_DWORD *a1)
{
  unsigned int v1; // r2
  unsigned int i; // r4
  _DWORD *v4; // r0
  int v5; // r3
  bool v6; // zf
  int v7; // r1
  int v8; // r3

  if ( !a1 )
  {
    return -1;
  }

  if ( *a1 != 1 )
  {
    return -1;
  }

  v1 = a1[3];
  for ( i = 0; v1 > i; ++i )
  {
    v4 = *(_DWORD **)(a1[4] + 4 * i);
    if ( v4 )
    {
      v5 = v4[1];
      v7 = v5 + 1;
      v6 = v5 == -1;
      v8 = v5 - 1;
      if ( !v6 )
      {
        v4[1] = v8;
        if ( !v8 )
        {
          json_delete(v4, v7);
          v1 = a1[3];
        }
      }
    }
  }

  a1[3] = 0;
  return 0;
}
