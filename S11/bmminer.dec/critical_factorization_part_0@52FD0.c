unsigned int __fastcall critical_factorization_part_0(int a1, unsigned int a2, int *a3)
{
  int v3; // lr
  int v4; // r4
  unsigned int v5; // r5
  int v6; // r6
  unsigned int v7; // r3
  int v8; // r7
  unsigned int v9; // r7
  unsigned int v10; // r12
  int v11; // r8
  unsigned int v12; // r5
  int v13; // r4
  int v14; // r7
  unsigned int v15; // r3
  int v16; // lr
  unsigned int v17; // lr
  unsigned int v18; // r12
  unsigned int v19; // r7
  unsigned int result; // r0
  bool v21; // zf
  bool v22; // zf

  v3 = 1;
  v4 = 1;
  v5 = 0;
  v6 = -1;
  while ( 1 )
  {
    v7 = v4 + v5;
    v8 = a1 + v6;
    if ( v4 + v5 >= a2 )
    {
      break;
    }

    while ( 1 )
    {
      v9 = *(unsigned __int8 *)(v8 + v4);
      v10 = *(unsigned __int8 *)(a1 + v7);
      if ( v10 >= v9 )
      {
        break;
      }

      v5 = v7;
      v4 = 1;
      v3 = v7 - v6;
      ++v7;
      v8 = a1 + v6;
      if ( v7 >= a2 )
      {
        goto LABEL_x3004;
      }
    }

    if ( v10 == v9 )
    {
      v21 = v4 == v3;
      if ( v4 == v3 )
      {
        v3 = v4;
      }
      else
      {
        ++v4;
      }

      if ( v21 )
      {
        v5 = v7;
        v4 = 1;
      }
    }
    else
    {
      v3 = 1;
      v6 = v5;
      v4 = 1;
      ++v5;
    }
  }

LABEL_x3004:
  v11 = 1;
  v12 = 0;
  v13 = 1;
  v14 = -1;
  *a3 = v3;
  while ( 1 )
  {
    v15 = v13 + v12;
    v16 = a1 + v14;
    if ( a2 <= v13 + v12 )
    {
      break;
    }

    while ( 1 )
    {
      v17 = *(unsigned __int8 *)(v16 + v13);
      v18 = *(unsigned __int8 *)(a1 + v15);
      if ( v18 <= v17 )
      {
        break;
      }

      v12 = v15;
      v13 = 1;
      v11 = v15 - v14;
      ++v15;
      v16 = a1 + v14;
      if ( a2 <= v15 )
      {
        goto LABEL_x303C;
      }
    }

    if ( v18 == v17 )
    {
      v22 = v13 == v11;
      if ( v13 == v11 )
      {
        v11 = v13;
      }
      else
      {
        ++v13;
      }

      if ( v22 )
      {
        v12 = v15;
        v13 = 1;
      }
    }
    else
    {
      v11 = 1;
      v14 = v12;
      v13 = 1;
      ++v12;
    }
  }

LABEL_x303C:
  v19 = v14 + 1;
  result = v6 + 1;
  if ( v19 >= v6 + 1 )
  {
    result = v19;
    *a3 = v11;
  }

  return result;
}
