unsigned int __fastcall t_fromb64(unsigned int a1, const char *a2)
{
  const char *v2; // r6
  int v3; // r3
  const char *v5; // r2
  bool v6; // zf
  const char *v7; // r1
  signed int v8; // r8
  int v9; // r4
  char *v10; // r0
  unsigned int result; // r0
  int v12; // r6
  _BYTE *v13; // r2
  int v14; // r1
  int v15; // r3
  int v16; // r0
  int v17; // r9
  int v18; // r8
  int v19; // r7
  int v20; // r7
  char v21; // t1
  int v22; // r2
  int v23; // t1
  int v24; // r9
  bool v25; // cf
  char v26; // r2
  unsigned int v27; // r12
  int v28; // r2
  unsigned int v29; // r2
  int v30; // r1
  int v31; // r8
  _DWORD *v32; // r6
  int v33; // r7
  bool v34; // cc
  _DWORD *v35; // r7
  int v36; // r3
  int v37; // r9
  int v38; // t1
  int v39; // r1
  unsigned int v40; // r1
  int v41; // [sp+0h] [bp-Ch]
  int v42; // [sp+4h] [bp-8h]

  v2 = a2;
  v3 = *(unsigned __int8 *)a2;
  if ( *a2 )
  {
    v5 = a2;
    while ( 1 )
    {
      v6 = v3 == 32;
      if ( v3 != 32 )
      {
        v6 = v3 == 9;
      }

      v7 = v5;
      if ( !v6 && v3 != 10 )
      {
        break;
      }

      v3 = *(unsigned __int8 *)++v5;
      v2 = v5;
      if ( !v7[1] )
      {
        goto LABEL_x572E;
      }
    }

    v2 = v5;
  }

LABEL_x572E:
  v8 = sub_4B2A4(v2);
  if ( v8 <= 0 )
  {
    return 0;
  }

  v9 = 0;
  while ( 1 )
  {
    v10 = strchr(b64table, (unsigned __int8)v2[v9]);
    if ( !v10 )
    {
      break;
    }

    *(_BYTE *)(a1 + v9++) = v10 - b64table;
    if ( v8 == v9 )
    {
      goto LABEL_x5762;
    }
  }

  if ( !v9 )
  {
    return 0;
  }

LABEL_x5762:
  v12 = v9 - 1;
  v13 = (_BYTE *)(a1 + v9 - 3);
  v14 = a1 + v9;
  v15 = v9;
  while ( 1 )
  {
    v16 = *(unsigned __int8 *)(v14 - 1);
    v17 = v15 - 1;
    v18 = v15 - 2;
    v13[3] = v16;
    if ( v12 - 1 < 0 )
    {
      goto LABEL_x58F0;
    }

    v15 -= 3;
    v13[3] = v16 | (*(_BYTE *)(v14 - 2) << 6);
    v19 = (*(unsigned __int8 *)(v14 - 2) >> 2) & 0xF;
    v13[2] = v19;
    if ( v12 == 1 )
    {
      break;
    }

    v6 = v12 == 2;
    v12 -= 4;
    v13[2] = v19 | (16 * *(_BYTE *)(v14 - 3));
    v20 = (*(unsigned __int8 *)(v14 - 3) >> 4) & 3;
    v16 = (unsigned __int8)v20;
    v13[1] = v20;
    if ( v6 )
    {
      v15 = v18;

LABEL_x58F0:
      if ( v16 )
      {
        goto LABEL_x57F2;
      }

      goto LABEL_x57DA;
    }

    v21 = *(_BYTE *)(v14 - 4);
    v14 -= 4;
    v13[1] = v20 | (4 * v21);
    v13 -= 3;
    *(_BYTE *)(a1 + v15) = 0;
    if ( v12 == -1 )
    {
      goto LABEL_x57DA;
    }
  }

  v15 = v17;
  if ( (_BYTE)v19 )
  {
    goto LABEL_x57F2;
  }

LABEL_x57DA:
  if ( v15 > v9 )
  {
    return 0;
  }

  v22 = a1 + v15;
  while ( 1 )
  {
    v23 = *(unsigned __int8 *)++v22;
    ++v15;
    if ( v23 )
    {
      break;
    }

    if ( v15 > v9 )
    {
      return 0;
    }
  }

LABEL_x57F2:
  if ( v15 > v9 )
  {
    return 0;
  }

  v24 = a1 + v15;
  v25 = a1 + v15 >= a1 + 4;
  if ( a1 + v15 < a1 + 4 )
  {
    v25 = a1 >= a1 + v15 + 4;
  }

  result = v9 - v15 + 1;
  v26 = v25;
  if ( result <= 3 )
  {
    v26 = 0;
  }

  v27 = result >> 2;
  if ( (((unsigned __int8)v24 | (unsigned __int8)a1) & 3) != 0 )
  {
    v28 = 0;
  }
  else
  {
    v28 = v26 & 1;
  }

  v29 = v28 ^ 1;
  if ( !v27 )
  {
    v29 |= 1u;
  }

  v42 = 4 * v27;
  if ( v29 )
  {
    v39 = 0;

LABEL_x58DA:
    v40 = a1 + v39 - v15;
    do
    {
      *(_BYTE *)(v40 + v15) = *(_BYTE *)(a1 + v15);
      ++v15;
    }
    while ( v15 <= v9 );

    return result;
  }

  if ( v27 <= 8 )
  {
    v35 = (_DWORD *)a1;
  }
  else
  {
    v30 = v24 + 32;
    v31 = 0;
    v32 = (_DWORD *)(a1 + 32);
    v41 = v15;
    do
    {
      v33 = *(_DWORD *)(v30 - 32);
      v34 = v27 - 7 > v31 + 9;
      v29 = v31 + 8;
      __pld((void *)(v30 + 84));
      v24 = v30;
      *(v32 - 8) = v33;
      v31 += 8;
      v35 = v32;
      *(v32 - 7) = *(_DWORD *)(v30 - 28);
      *(v32 - 6) = *(_DWORD *)(v30 - 24);
      *(v32 - 5) = *(_DWORD *)(v30 - 20);
      *(v32 - 4) = *(_DWORD *)(v30 - 16);
      *(v32 - 3) = *(_DWORD *)(v30 - 12);
      *(v32 - 2) = *(_DWORD *)(v30 - 8);
      v36 = *(_DWORD *)(v30 - 4);
      v30 += 32;
      *(v32 - 1) = v36;
      v32 += 8;
    }
    while ( v34 );

    v15 = v41;
  }

  v37 = v24 - 4;
  do
  {
    v38 = *(_DWORD *)(v37 + 4);
    v37 += 4;
    ++v29;
    *v35++ = v38;
  }
  while ( v27 > v29 );

  v39 = 4 * v27;
  v15 += v42;
  if ( result != v42 )
  {
    goto LABEL_x58DA;
  }

  return result;
}
