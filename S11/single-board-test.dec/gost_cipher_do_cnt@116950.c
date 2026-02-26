int __fastcall gost_cipher_do_cnt(int a1, _BYTE *a2, char *a3, unsigned int a4)
{
  int v4; // r4
  unsigned int v5; // r5
  unsigned int v7; // r0
  char v8; // t1
  char v9; // r6
  _BOOL4 v10; // r3
  char v11; // r6
  char *v12; // r7
  _BYTE *v13; // r12
  _BYTE *v15; // r6
  unsigned int v16; // r10
  char *v17; // r5
  char v18; // r0
  unsigned int v19; // r2
  int v20; // r3
  _BYTE *v21; // r1
  bool v22; // cc
  unsigned int v23; // r12
  char v24; // r0
  bool v25; // cf
  char v26; // r2
  char v27; // r0
  char v28; // r2
  unsigned int v29; // r0
  int v30; // r2
  int v31; // r2
  unsigned int v32; // r1
  _BYTE *v33; // r8
  int v34; // r0
  int v35; // r12
  _BYTE *v36; // r9
  int v37; // r2
  int v38; // r3
  unsigned int v39; // r10
  int v40; // r5
  char *v41; // r4
  _BYTE *v42; // r6
  int v43; // r2
  int v44; // r3
  char *v45; // r1
  _BYTE *v46; // r8
  int v47; // r0
  _BYTE *v48; // r6
  char *v49; // r7
  int v50; // r0
  unsigned int v51; // r2
  _BYTE *v52; // [sp+0h] [bp-24h]
  unsigned int v53; // [sp+0h] [bp-24h]
  unsigned int v54; // [sp+4h] [bp-20h]
  int v55; // [sp+8h] [bp-1Ch]
  int v56; // [sp+Ch] [bp-18h]
  unsigned int v57; // [sp+10h] [bp-14h]
  _BYTE *v58; // [sp+18h] [bp-Ch]
  int v59; // [sp+1Ch] [bp-8h]

  v4 = a1;
  v5 = *(_DWORD *)(a1 + 80);
  if ( !v5 )
  {
    v12 = a3;
    v13 = a2;
    v51 = 8;

LABEL_x9BC:
    if ( v51 < a4 )
    {
      v15 = v13;
      v52 = &v13[-v51];
      v16 = v51;
      v17 = &v12[-v51];
      while ( 1 )
      {
        gost_cnt_next(*(_DWORD **)(v4 + 96), v4 + 32, (_BYTE *)(v4 + 48));
        v52[v16] = v17[v16] ^ *(_BYTE *)(v4 + 48);
        v15[1] = v12[1] ^ *(_BYTE *)(v4 + 49);
        v15[2] = v12[2] ^ *(_BYTE *)(v4 + 50);
        v15[3] = v12[3] ^ *(_BYTE *)(v4 + 51);
        v15[4] = v12[4] ^ *(_BYTE *)(v4 + 52);
        v15[5] = v12[5] ^ *(_BYTE *)(v4 + 53);
        v15[6] = v12[6] ^ *(_BYTE *)(v4 + 54);
        v18 = v12[7];
        v12 += 8;
        v15[7] = v18 ^ *(_BYTE *)(v4 + 55);
        v15 += 8;
        if ( a4 <= v16 + 8 )
        {
          break;
        }

        v16 += 8;
      }

      v5 = v16;
    }
    else
    {
      v15 = v13;
    }

    if ( a4 <= v5 )
    {
      *(_DWORD *)(v4 + 80) = 0;
      return 1;
    }

    gost_cnt_next(*(_DWORD **)(v4 + 96), v4 + 32, (_BYTE *)(v4 + 48));
    v19 = (unsigned int)(v15 + 4);
    v20 = v4 + 48;
    v21 = v12 + 4;
    v22 = v4 + 52 > (unsigned int)v15;
    if ( v4 + 52 > (unsigned int)v15 )
    {
      v22 = v19 > v4 + 48;
    }

    v23 = a4 - v5;
    v24 = !v22;
    v25 = v15 >= v21;
    if ( v15 < v21 )
    {
      v25 = (unsigned int)v12 >= v19;
    }

    v26 = v25;
    if ( v23 > 3 )
    {
      v27 = v24 & 1;
    }
    else
    {
      v27 = 0;
    }

    v28 = v27 & v26;
    v29 = v23 >> 2;
    if ( (((unsigned __int8)v15 | (unsigned __int8)v12) & 3) != 0 )
    {
      v30 = 0;
    }
    else
    {
      v30 = v28 & 1;
    }

    v54 = a4 - v5;
    v31 = v30 ^ 1;
    v53 = v23 >> 2;
    if ( !v29 )
    {
      v31 |= 1u;
    }

    v55 = 4 * v29;
    v56 = ~v5;
    if ( v31 )
    {
      v55 = 0;
    }
    else
    {
      v32 = v29 - 7;
      if ( v29 <= 8 )
      {
        v39 = 0;
        v46 = v15;
        v45 = v12;
      }
      else
      {
        v33 = v12 + 32;
        v34 = 0;
        v35 = v4 + 80;
        v36 = v15 + 32;
        v57 = v5;
        v58 = v15;
        v59 = v4;
        do
        {
          v37 = *((_DWORD *)v33 - 8);
          v38 = *(_DWORD *)(v35 - 32);
          v22 = v32 > v34 + 9;
          v39 = v34 + 8;
          __pld((void *)(v35 + 48));
          v40 = v35;
          v41 = v33;
          v42 = v36;
          *((_DWORD *)v36 - 8) = v37 ^ v38;
          v34 += 8;
          *((_DWORD *)v36 - 7) = *((_DWORD *)v33 - 7) ^ *(_DWORD *)(v35 - 28);
          *((_DWORD *)v36 - 6) = *((_DWORD *)v33 - 6) ^ *(_DWORD *)(v35 - 24);
          *((_DWORD *)v36 - 5) = *((_DWORD *)v33 - 5) ^ *(_DWORD *)(v35 - 20);
          *((_DWORD *)v36 - 4) = *(_DWORD *)(v35 - 16) ^ *((_DWORD *)v33 - 4);
          *((_DWORD *)v36 - 3) = *((_DWORD *)v33 - 3) ^ *(_DWORD *)(v35 - 12);
          *((_DWORD *)v36 - 2) = *(_DWORD *)(v35 - 8) ^ *((_DWORD *)v33 - 2);
          v43 = *(_DWORD *)(v35 - 4);
          v35 += 32;
          v44 = *((_DWORD *)v33 - 1);
          v33 += 32;
          *((_DWORD *)v36 - 1) = v43 ^ v44;
          v36 += 32;
        }
        while ( v22 );

        v20 = v40;
        v45 = v41;
        v46 = v42;
        v5 = v57;
        v15 = v58;
        v4 = v59;
      }

      v47 = 0;
      do
      {
        ++v39;
        *(_DWORD *)&v46[v47] = *(_DWORD *)(v20 + v47) ^ *(_DWORD *)&v45[v47];
        v47 += 4;
      }
      while ( v53 > v39 );

      v5 += v55;
      if ( v54 == v55 )
      {
        goto LABEL_xC0C;
      }
    }

    v48 = &v15[v55 - v5];
    v49 = &v12[v55 - v5];
    v50 = v4 + v55 - v5;
    do
    {
      v48[v5] = v49[v5] ^ *(_BYTE *)(v50 + v5 + 48);
      ++v5;
    }
    while ( a4 > v5 );

LABEL_xC0C:
    *(_DWORD *)(v4 + 80) = a4 + 1 + v56;
    return 1;
  }

  v7 = *(_DWORD *)(a1 + 80);
  v5 = a4;
  if ( a4 )
  {
    v5 = 1;
  }

  if ( v7 > 7 )
  {
    v5 = 0;
  }

  if ( v5 )
  {
    v5 = 0;
    do
    {
      v8 = *a3++;
      v9 = *(_BYTE *)(v4 + v7++ + 48);
      ++v5;
      v10 = v7 <= 7;
      v11 = v8 ^ v9;
      if ( a4 <= v5 )
      {
        v10 = 0;
      }

      *a2++ = v11;
      v12 = a3;
      v13 = a2;
    }
    while ( v10 );
  }
  else
  {
    v13 = a2;
    v12 = a3;
  }

  if ( v7 == 8 )
  {
    v51 = v5 + 8;
    *(_DWORD *)(v4 + 80) = 0;
    goto LABEL_x9BC;
  }

  *(_DWORD *)(v4 + 80) = v7;
  return 1;
}
