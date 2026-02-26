int __fastcall EC_get_builtin_curves(int a1, unsigned int a2)
{
  bool v2; // zf
  _DWORD *v3; // r2
  int *v4; // r3
  char *v5; // r4
  int v6; // r0
  int v7; // r1

  v2 = a2 == 0;
  if ( a2 )
  {
    v2 = a1 == 0;
  }

  if ( v2 )
  {
    return 82;
  }

  if ( a2 >= 82 )
  {
    a2 = 82;
  }

  v3 = (_DWORD *)(a1 + 4);
  v4 = (int *)&curve_list;
  v5 = (char *)&curve_list + 16 * a2;
  do
  {
    v6 = *v4;
    v4 += 4;
    v7 = *(v4 - 1);
    *(v3 - 1) = v6;
    *v3 = v7;
    v3 += 2;
  }
  while ( v4 != (int *)v5 );

  return 82;
}
