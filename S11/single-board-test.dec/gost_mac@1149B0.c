int __fastcall gost_mac(_DWORD *a1, int a2, int a3, unsigned int a4, _DWORD *a5)
{
  unsigned int i; // r4
  unsigned int v10; // r2
  int v11; // r5
  int v12; // r5
  int v13; // r11
  char v14; // r0
  unsigned int v15; // r7
  _BOOL4 v16; // r6
  int v17; // r6
  char *v18; // r3
  _DWORD *v19; // r2
  int v20; // r4
  unsigned int v21; // r0
  unsigned int v22; // r12
  int v23; // r6
  char *v24; // r9
  int v25; // r4
  int v26; // r6
  int v27; // r4
  int v28; // r4
  _DWORD *v29; // r4
  char *v30; // r9
  int v31; // t1
  int j; // r3
  char v34; // [sp+4h] [bp-18h]
  _DWORD v35[2]; // [sp+8h] [bp-14h] BYREF
  int dest; // [sp+10h] [bp-Ch] BYREF
  int v37; // [sp+14h] [bp-8h]
  char varsC; // [sp+28h] [bp+Ch] BYREF

  i = 0;
  v35[0] = 0;
  v35[1] = 0;
  if ( a4 <= 7 )
  {
    v11 = 8;
  }
  else
  {
    v10 = 0;
    for ( i = 8; ; i += 8 )
    {
      v11 = i + 8;
      mac_block(a1, (unsigned __int8 *)v35, v10 + a3);
      v10 = i;
      if ( i + 8 > a4 )
      {
        break;
      }
    }
  }

  if ( a4 > i )
  {
    v37 = 0;
    dest = 0;
    memcpy(&dest, (const void *)(a3 + i), a4 - i);
    mac_block(a1, (unsigned __int8 *)v35, (unsigned int)&dest);
    if ( v11 != 8 )
    {
      goto LABEL_x9FC;
    }
  }

  else if ( i != 8 )
  {
    goto LABEL_x9FC;
  }

  v37 = 0;
  dest = 0;
  mac_block(a1, (unsigned __int8 *)v35, (unsigned int)&dest);

LABEL_x9FC:
  v12 = a2 >> 3;
  v13 = a2 & 7;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = -1;
    }
    else
    {
      v14 = 0;
    }

    v34 = v14;
  }
  else
  {
    v34 = 0;
  }

  if ( v12 <= 0 )
  {
    v12 = 0;
    goto LABEL_xADA;
  }

  v15 = (unsigned int)v12 >> 2;
  v16 = (unsigned int)v12 > 3 && ((unsigned __int8)a5 & 3) == 0;
  v17 = !v16;
  if ( !v15 )
  {
    v17 |= 1u;
  }

  if ( v17 )
  {
    for ( j = 0; j < v12; ++j )
    {
LABEL_xACE:
      *((_BYTE *)a5 + j) = *((_BYTE *)v35 + j);
    }

    goto LABEL_xADA;
  }

  if ( v15 <= 8 )
  {
    v21 = 0;
    v29 = a5;
    v24 = (char *)v35;
  }
  else
  {
    v18 = &varsC;
    v19 = a5 + 8;
    do
    {
      v20 = *((_DWORD *)v18 - 8);
      v21 = v17 + 8;
      v22 = v17 + 9;
      v23 = *((_DWORD *)v18 - 5);
      __pld(v18 + 84);
      *(v19 - 8) = v20;
      v24 = v18;
      v25 = *((_DWORD *)v18 - 7);
      *(v19 - 5) = v23;
      v26 = *((_DWORD *)v18 - 4);
      *(v19 - 7) = v25;
      v27 = *((_DWORD *)v18 - 6);
      *(v19 - 4) = v26;
      v17 = v21;
      *(v19 - 6) = v27;
      *(v19 - 1) = *((_DWORD *)v18 - 1);
      *(v19 - 3) = *((_DWORD *)v18 - 3);
      v28 = *((_DWORD *)v18 - 2);
      v18 += 32;
      *(v19 - 2) = v28;
      v29 = v19;
      v19 += 8;
    }
    while ( v15 - 7 > v22 );
  }

  v30 = v24 - 4;
  do
  {
    v31 = *((_DWORD *)v30 + 1);
    v30 += 4;
    ++v21;
    *v29++ = v31;
  }
  while ( v15 > v21 );

  j = 4 * v15;
  if ( v12 != 4 * v15 )
  {
    goto LABEL_xACE;
  }

LABEL_xADA:
  if ( v13 )
  {
    *((_BYTE *)a5 + v12) = *((_BYTE *)v35 + v12) & v34;
  }

  return 1;
}
