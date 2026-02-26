int __fastcall BN_GF2m_add(int *a1, int *a2, int *a3)
{
  int *v3; // r8
  int *v4; // r9
  int v6; // r3
  int v7; // r4
  int v8; // r0
  int v9; // r4
  int v10; // r1
  int v11; // r3
  int v12; // r2
  int v13; // r4
  int v14; // r5
  int v15; // r1
  int v16; // r2
  _DWORD *v17; // r3
  int result; // r0

  v6 = a3[1];
  v7 = a2[1];
  if ( v7 < v6 )
  {
    v3 = a3;
  }
  else
  {
    v4 = a3;
  }

  if ( v7 < v6 )
  {
    v4 = a2;
  }
  else
  {
    v6 = a2[1];
    v3 = a2;
  }

  if ( a1[2] >= v6 || (result = bn_expand2((int)a1, v6)) != 0 )
  {
    if ( v4[1] <= 0 )
    {
      v11 = 0;
    }
    else
    {
      v8 = *a1;
      v9 = 0;
      v10 = *v3;
      v11 = 0;
      v12 = *v4;
      do
      {
        ++v11;
        *(_DWORD *)(v8 + v9) = *(_DWORD *)(v10 + v9) ^ *(_DWORD *)(v12 + v9);
        v9 += 4;
      }
      while ( v4[1] > v11 );
    }

    v13 = v3[1];
    if ( v11 < v13 )
    {
      v14 = 0;
      v15 = *v3 + 4 * v11;
      v16 = *a1 + 4 * v11;
      do
      {
        ++v11;
        *(_DWORD *)(v16 + v14) = *(_DWORD *)(v15 + v14);
        v14 += 4;
        v13 = v3[1];
      }
      while ( v13 > v11 );
    }

    a1[1] = v13;
    if ( v13 <= 0 )
    {
      return 1;
    }
    else
    {
      v17 = (_DWORD *)(*a1 + 4 * (v13 - 1));
      do
      {
        if ( *v17-- )
        {
          break;
        }

        --v13;
      }
      while ( v13 );

      a1[1] = v13;
      return 1;
    }
  }

  return result;
}
