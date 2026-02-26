int __fastcall next_name(int a1, int *a2)
{
  int v2; // r2
  int v3; // r0
  bool v4; // zf
  int v5; // r2
  int v6; // r4
  bool v7; // zf
  int v8; // r3
  int v9; // t1

  v2 = *(unsigned __int8 *)(a1 + *a2);
  v3 = a1 + *a2;
  v4 = (v2 & 0xDF) == 0;
  if ( (v2 & 0xDF) != 0 )
  {
    v4 = v2 == 61;
  }

  v5 = v4;
  if ( v4 )
  {
    return 0;
  }

  v6 = v3 + 1;
  while ( 1 )
  {
    v9 = *(unsigned __int8 *)++v6;
    v8 = v9;
    if ( (v9 & 0xDF) == 0 )
    {
      break;
    }

    v7 = v8 == 61;
    if ( v8 != 61 )
    {
      v7 = v8 == 124;
    }

    if ( v7 )
    {
      break;
    }

    ++v5;
  }

  *a2 = v5;
  return v3 + 2;
}
