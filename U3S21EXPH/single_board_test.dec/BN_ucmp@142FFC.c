int __fastcall BN_ucmp(int *a1, int *a2)
{
  int v2; // r3
  int v3; // r2
  int result; // r0
  int v6; // r2
  int v7; // r6
  int v8; // r7
  unsigned int v9; // r4
  unsigned int v10; // r1
  int v11; // r5
  int v12; // r3
  int v13; // r6
  int v14; // r5
  bool v15; // cf
  int v16; // r4

  v2 = a1[1];
  v3 = a2[1];
  result = v2 - v3;
  if ( v2 == v3 )
  {
    v6 = v2 - 1;
    v7 = *a1;
    v8 = *a2;
    if ( v2 - 1 >= 0 )
    {
      v9 = *(_DWORD *)(v7 + 4 * v6);
      v10 = *(_DWORD *)(v8 + 4 * v6);
      if ( v9 == v10 )
      {
        v11 = 4 * v2;
        v12 = result;
        v13 = v7 + v11;
        v14 = v8 + v11;
        while ( 1 )
        {
          v15 = v6-- != 0;
          v16 = v13 + v12;
          v12 -= 4;
          if ( !v15 )
          {
            break;
          }

          v9 = *(_DWORD *)(v16 - 8);
          v10 = *(_DWORD *)(v14 + v12 - 4);
          if ( v9 != v10 )
          {
            goto LABEL_x304A;
          }
        }
      }
      else
      {
LABEL_x304A:
        if ( v9 > v10 )
        {
          return 1;
        }
        else
        {
          return -1;
        }
      }
    }
  }

  return result;
}
