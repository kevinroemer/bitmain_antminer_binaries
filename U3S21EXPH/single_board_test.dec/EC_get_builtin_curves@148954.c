int __fastcall EC_get_builtin_curves(int a1, unsigned int a2)
{
  bool v2; // zf
  int v3; // r2
  int *v4; // r3
  char *v5; // r6
  int v6; // r1
  int v7; // r4
  int v8; // r5

  v2 = a1 == 0;
  if ( a1 )
  {
    v2 = a2 == 0;
  }

  if ( !v2 )
  {
    v3 = 0;
    if ( a2 >= 81 )
    {
      a2 = 81;
    }

    if ( a2 )
    {
      v4 = (int *)&curve_list;
      v5 = (char *)&curve_list + 16 * a2;
      do
      {
        v6 = *v4;
        v7 = a1 + v3;
        v8 = v4[3];
        v4 += 4;
        *(_DWORD *)(a1 + v3) = v6;
        v3 += 8;
        *(_DWORD *)(v7 + 4) = v8;
      }
      while ( v4 != (int *)v5 );
    }
  }

  return 81;
}
