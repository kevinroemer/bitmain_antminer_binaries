int __fastcall lh_retrieve(_DWORD *a1, int a2)
{
  int (__fastcall *v3)(int); // r3
  unsigned int v5; // r6
  unsigned int v6; // r1
  unsigned int v7; // r1
  int (__fastcall *v8)(int, int); // r8
  _DWORD *v9; // r4
  int **v10; // r9
  int v11; // r3
  int v12; // r0
  int result; // r0

  v3 = (int (__fastcall *)(int))a1[2];
  a1[23] = 0;
  v5 = v3(a2);
  v6 = a1[6];
  ++a1[14];
  v7 = v5 % v6;
  if ( v7 < a1[5] )
  {
    v7 = v5 % a1[4];
  }

  v8 = (int (__fastcall *)(int, int))a1[1];
  v9 = *(_DWORD **)(*a1 + 4 * v7);
  v10 = (int **)(*a1 + 4 * v7);
  if ( !v9 )
  {
    goto LABEL_xEA2;
  }

  while ( 1 )
  {
    v11 = v9[2];
    ++a1[22];
    if ( v5 == v11 )
    {
      v12 = *v9;
      ++a1[15];
      if ( !v8(v12, a2) )
      {
        break;
      }
    }

    v10 = (int **)(v9 + 1);
    v9 = (_DWORD *)v9[1];
    if ( !v9 )
    {
      goto LABEL_xEA2;
    }
  }

  if ( *v10 )
  {
    result = **v10;
    ++a1[20];
  }
  else
  {
LABEL_xEA2:
    ++a1[21];
    return 0;
  }

  return result;
}
