int __fastcall gost_mac_iv(_DWORD *a1, int a2, _DWORD *a3, int a4, unsigned int a5, _DWORD *a6)
{
  int v9; // r1
  unsigned int v10; // r4
  unsigned int v11; // r2
  int v12; // r5
  int v13; // r1
  int v14; // r5
  char v15; // r0
  unsigned int v16; // r7
  _BOOL4 v17; // r6
  int i; // r11
  int v19; // r6
  char *v20; // r3
  _DWORD *v21; // r2
  int v22; // r4
  unsigned int v23; // r0
  unsigned int v24; // r12
  int v25; // r6
  char *v26; // r9
  int v27; // r4
  int v28; // r6
  int v29; // r4
  int v30; // r4
  _DWORD *v31; // r4
  char *v32; // r9
  int v33; // t1
  char v35; // [sp+4h] [bp-18h]
  _DWORD v36[2]; // [sp+8h] [bp-14h] BYREF
  int dest; // [sp+10h] [bp-Ch] BYREF
  int v38; // [sp+14h] [bp-8h]
  char varsC; // [sp+28h] [bp+Ch] BYREF

  v9 = a3[1];
  v36[0] = *a3;
  v36[1] = v9;
  if ( a5 <= 7 )
  {
    v12 = 8;
    v10 = 0;
  }
  else
  {
    v10 = 8;
    v11 = 0;
    while ( 1 )
    {
      v12 = v10 + 8;
      mac_block(a1, (unsigned __int8 *)v36, v11 + a4);
      v11 = v10;
      if ( v10 + 8 > a5 )
      {
        break;
      }

      v10 += 8;
    }
  }

  if ( a5 > v10 )
  {
    v38 = 0;
    dest = 0;
    memcpy(&dest, (const void *)(a4 + v10), a5 - v10);
    mac_block(a1, (unsigned __int8 *)v36, (unsigned int)&dest);
    if ( v12 != 8 )
    {
      goto LABEL_xB8A;
    }
  }

  else if ( v10 != 8 )
  {
    goto LABEL_xB8A;
  }

  v38 = 0;
  dest = 0;
  mac_block(a1, (unsigned __int8 *)v36, (unsigned int)&dest);

LABEL_xB8A:
  v13 = a2 & 7;
  v14 = a2 >> 3;
  if ( (a2 & 7) != 0 )
  {
    if ( v13 == 1 )
    {
      v15 = -1;
    }
    else
    {
      v15 = 0;
    }

    v35 = v15;
  }
  else
  {
    v35 = 0;
  }

  if ( v14 <= 0 )
  {
    v14 = 0;
    goto LABEL_xC68;
  }

  v16 = (unsigned int)v14 >> 2;
  v17 = (unsigned int)v14 > 3 && ((unsigned __int8)a6 & 3) == 0;
  i = 4 * v16;
  v19 = !v17;
  if ( !v16 )
  {
    v19 |= 1u;
  }

  if ( v19 )
  {
    for ( i = 0; i < v14; ++i )
    {
LABEL_xC56:
      *((_BYTE *)a6 + i) = *((_BYTE *)v36 + i);
    }

    goto LABEL_xC68;
  }

  if ( v16 <= 8 )
  {
    v23 = 0;
    v31 = a6;
    v26 = (char *)v36;
  }
  else
  {
    v20 = &varsC;
    v21 = a6 + 8;
    do
    {
      v22 = *((_DWORD *)v20 - 8);
      v23 = v19 + 8;
      v24 = v19 + 9;
      v25 = *((_DWORD *)v20 - 5);
      __pld(v20 + 84);
      *(v21 - 8) = v22;
      v26 = v20;
      v27 = *((_DWORD *)v20 - 7);
      *(v21 - 5) = v25;
      v28 = *((_DWORD *)v20 - 4);
      *(v21 - 7) = v27;
      v29 = *((_DWORD *)v20 - 6);
      *(v21 - 4) = v28;
      v19 = v23;
      *(v21 - 6) = v29;
      *(v21 - 1) = *((_DWORD *)v20 - 1);
      *(v21 - 3) = *((_DWORD *)v20 - 3);
      v30 = *((_DWORD *)v20 - 2);
      v20 += 32;
      *(v21 - 2) = v30;
      v31 = v21;
      v21 += 8;
    }
    while ( v16 - 7 > v24 );
  }

  v32 = v26 - 4;
  do
  {
    v33 = *((_DWORD *)v32 + 1);
    v32 += 4;
    ++v23;
    *v31++ = v33;
  }
  while ( v16 > v23 );

  if ( v14 != i )
  {
    goto LABEL_xC56;
  }

LABEL_xC68:
  if ( v13 )
  {
    *((_BYTE *)a6 + v14) = *((_BYTE *)v36 + v14) & v35;
  }

  return 1;
}
