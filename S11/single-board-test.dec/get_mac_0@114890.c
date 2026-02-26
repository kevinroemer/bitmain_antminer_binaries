unsigned int __fastcall get_mac_0(unsigned int result, int a2, unsigned int a3)
{
  int v3; // r7
  int v4; // r1
  char v5; // r3
  bool v6; // cf
  char v7; // r5
  unsigned int v8; // r8
  int v9; // r5
  unsigned int v10; // r5
  int v11; // r12
  unsigned int v12; // r3
  _DWORD *v13; // r4
  int v14; // r6
  bool v15; // cc
  unsigned int v16; // r10
  _DWORD *v17; // r6
  int v18; // r2
  unsigned int v19; // r10
  int v20; // t1
  int i; // r3
  unsigned int v22; // [sp+4h] [bp-Ch]
  char v23; // [sp+Ch] [bp-4h]

  v3 = a2 >> 3;
  v4 = a2 & 7;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v5 = -1;
    }
    else
    {
      v5 = 0;
    }

    v23 = v5;
  }
  else
  {
    v23 = 0;
  }

  if ( v3 <= 0 )
  {
    v3 = 0;
    goto LABEL_x98E;
  }

  v6 = a3 >= result + 4;
  if ( a3 < result + 4 )
  {
    v6 = result >= a3 + 4;
  }

  v7 = v6;
  v8 = (unsigned int)v3 >> 2;
  if ( (unsigned int)v3 <= 3 )
  {
    v7 = 0;
  }

  if ( (((unsigned __int8)a3 | (unsigned __int8)result) & 3) != 0 )
  {
    v9 = 0;
  }
  else
  {
    v9 = v7 & 1;
  }

  v10 = v9 ^ 1;
  if ( !v8 )
  {
    v10 |= 1u;
  }

  if ( v10 )
  {
    for ( i = 0; i < v3; ++i )
    {
LABEL_x984:
      *(_BYTE *)(a3 + i) = *(_BYTE *)(result + i);
    }

    goto LABEL_x98E;
  }

  if ( v8 <= 8 )
  {
    v17 = (_DWORD *)a3;
    v16 = result;
  }
  else
  {
    v11 = 0;
    v12 = result + 32;
    v13 = (_DWORD *)(a3 + 32);
    v22 = a3;
    do
    {
      v14 = *(_DWORD *)(v12 - 32);
      v15 = v8 - 7 > v11 + 9;
      v10 = v11 + 8;
      __pld((void *)(v12 + 84));
      v16 = v12;
      *(v13 - 8) = v14;
      v11 += 8;
      v17 = v13;
      *(v13 - 7) = *(_DWORD *)(v12 - 28);
      *(v13 - 6) = *(_DWORD *)(v12 - 24);
      *(v13 - 5) = *(_DWORD *)(v12 - 20);
      *(v13 - 4) = *(_DWORD *)(v12 - 16);
      *(v13 - 3) = *(_DWORD *)(v12 - 12);
      *(v13 - 2) = *(_DWORD *)(v12 - 8);
      v18 = *(_DWORD *)(v12 - 4);
      v12 += 32;
      *(v13 - 1) = v18;
      v13 += 8;
    }
    while ( v15 );

    a3 = v22;
  }

  v19 = v16 - 4;
  do
  {
    v20 = *(_DWORD *)(v19 + 4);
    v19 += 4;
    ++v10;
    *v17++ = v20;
  }
  while ( v8 > v10 );

  i = 4 * v8;
  if ( v3 != 4 * v8 )
  {
    goto LABEL_x984;
  }

LABEL_x98E:
  if ( v4 )
  {
    *(_BYTE *)(a3 + v3) = *(_BYTE *)(result + v3) & v23;
  }

  return result;
}
