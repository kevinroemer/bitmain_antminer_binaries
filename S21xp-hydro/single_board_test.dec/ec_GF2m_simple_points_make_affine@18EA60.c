int __fastcall ec_GF2m_simple_points_make_affine(int a1, int a2, int a3, int a4)
{
  int v7; // r6
  int v8; // r4
  int v9; // t1
  int result; // r0

  if ( !a2 )
  {
    return 1;
  }

  v7 = a3 - 4;
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_DWORD *)(v7 + 4);
    v7 += 4;
    ++v8;
    result = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 112))(a1, v9, a4);
    if ( !result )
    {
      break;
    }

    if ( v8 == a2 )
    {
      return 1;
    }
  }

  return result;
}
