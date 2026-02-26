int __fastcall gost_cipher_do_cfb(int a1, char *a2, char *a3, unsigned int a4)
{
  int v4; // r4
  unsigned int v5; // r5
  unsigned int v7; // r0
  int v8; // r6
  char *v9; // r3
  int v10; // r12
  _BOOL4 v11; // r7
  char v12; // t1
  char *v13; // r9
  char v14; // r2
  char v15; // r2
  char *v16; // r10
  char *v17; // r7
  char *v19; // r6
  _DWORD *v20; // r11
  unsigned int i; // r9
  _DWORD *v22; // r2
  int v23; // r2
  unsigned int v24; // r2
  _DWORD *v25; // r5
  int v26; // r2
  int v27; // r1
  _DWORD *v28; // r9
  unsigned int v29; // r10
  _DWORD *v30; // r3
  int v31; // r3
  char *v32; // r3
  bool v33; // cc
  char *v34; // r2
  unsigned int v35; // r1
  char v36; // r0
  bool v37; // cf
  char v38; // r3
  char v39; // r0
  char v40; // r0
  unsigned int v41; // r2
  int v42; // r0
  unsigned int v43; // r0
  unsigned int v44; // r2
  char *v45; // r2
  char *v46; // r11
  char *v47; // r9
  int v48; // r3
  unsigned int v49; // r12
  char *v50; // r1
  unsigned int v51; // r7
  int v52; // r4
  int v53; // r2
  char *v54; // r6
  int v55; // r4
  int v56; // r2
  int v57; // r1
  char *v58; // r7
  char *v59; // r0
  int v60; // r1
  int v61; // r3
  size_t v62; // r2
  int v63; // r2
  int v64; // r1
  unsigned int v65; // r3
  int v66; // r2
  char *v67; // [sp+8h] [bp-24h]
  unsigned int v68; // [sp+8h] [bp-24h]
  char *v69; // [sp+Ch] [bp-20h]
  int v70; // [sp+Ch] [bp-20h]
  unsigned int v71; // [sp+10h] [bp-1Ch]
  int v72; // [sp+14h] [bp-18h]
  char *v73; // [sp+18h] [bp-14h]
  char *v74; // [sp+1Ch] [bp-10h]
  int v75; // [sp+24h] [bp-8h]

  v4 = a1;
  v5 = *(_DWORD *)(a1 + 80);
  if ( v5 )
  {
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
      v8 = *(_DWORD *)(v4 + 8);
      v9 = a3 + 1;
      v10 = v7 + 47 + v4;
      v5 = 0;
      do
      {
        ++v5;
        ++v7;
        v11 = a4 > v5;
        if ( v7 > 7 )
        {
          v11 = 0;
        }

        if ( !v8 )
        {
          *(_BYTE *)(v10 + 9) = *(v9 - 1);
        }

        v12 = *(_BYTE *)++v10;
        v13 = v9;
        v14 = *(v9++ - 1);
        v15 = v14 ^ v12;
        *a2++ = v15;
        v16 = a2;
        v8 = *(_DWORD *)(v4 + 8);
        if ( v8 )
        {
          *(_BYTE *)(v10 + 8) = v15;
        }
      }
      while ( v11 );

      v17 = v13;
    }
    else
    {
      v16 = a2;
      v17 = a3;
    }

    if ( v7 != 8 )
    {
      *(_DWORD *)(v4 + 80) = v7;
      return 1;
    }

    v64 = *(_DWORD *)(v4 + 56);
    v65 = v5 + 8;
    *(_DWORD *)(v4 + 80) = 0;
    v66 = *(_DWORD *)(v4 + 60);
    *(_DWORD *)(v4 + 32) = v64;
    *(_DWORD *)(v4 + 36) = v66;
  }
  else
  {
    v16 = a2;
    v17 = a3;
    v65 = 8;
  }

  if ( a4 <= v65 )
  {
    v19 = v16;
    goto LABEL_x6FAE;
  }

  v69 = &v17[-v65];
  v19 = v16;
  v20 = (_DWORD *)(v4 + 32);
  v67 = &v16[-v65];
  for ( i = v65; ; i = v24 )
  {
    v25 = *(_DWORD **)(v4 + 96);
    if ( v25[2] )
    {
      v22 = v25 + 3;
      if ( v25[1] == 1024 )
      {
        cryptopro_key_meshing(v25 + 3, v4 + 32);
        v22 = v25 + 3;
      }
    }
    else
    {
      v22 = v25 + 3;
    }

    gostcrypt(v22, (unsigned __int8 *)(v4 + 32), (_BYTE *)(v4 + 48));
    v23 = *(_DWORD *)(v4 + 8);
    v25[1] = (v25[1] & 0x3FF) + 8;
    if ( !v23 )
    {
      v63 = *((_DWORD *)v17 + 1);
      *v20 = *(_DWORD *)v17;
      *(_DWORD *)(v4 + 36) = v63;
    }

    v67[i] = *(_BYTE *)(v4 + 48) ^ v69[i];
    v19[1] = *(_BYTE *)(v4 + 49) ^ v17[1];
    v19[2] = *(_BYTE *)(v4 + 50) ^ v17[2];
    v19[3] = *(_BYTE *)(v4 + 51) ^ v17[3];
    v19[4] = *(_BYTE *)(v4 + 52) ^ v17[4];
    v19[5] = *(_BYTE *)(v4 + 53) ^ v17[5];
    v19[6] = *(_BYTE *)(v4 + 54) ^ v17[6];
    v19[7] = *(_BYTE *)(v4 + 55) ^ v17[7];
    if ( *(_DWORD *)(v4 + 8) )
    {
      break;
    }

    v24 = i + 8;
    v17 += 8;
    v19 += 8;
    if ( a4 <= i + 8 )
    {
      goto LABEL_x6FAC;
    }

LABEL_x6F84:
    ;
  }

  v26 = *((_DWORD *)v19 + 1);
  v17 += 8;
  v27 = *(_DWORD *)v19;
  v19 += 8;
  *(_DWORD *)(v4 + 36) = v26;
  v24 = i + 8;
  *v20 = v27;
  if ( a4 > i + 8 )
  {
    goto LABEL_x6F84;
  }

LABEL_x6FAC:
  v5 = i;

LABEL_x6FAE:
  if ( a4 <= v5 )
  {
    *(_DWORD *)(v4 + 80) = 0;
    return 1;
  }

  v28 = *(_DWORD **)(v4 + 96);
  v29 = v4 + 48;
  if ( v28[2] )
  {
    v30 = v28 + 3;
    if ( v28[1] == 1024 )
    {
      cryptopro_key_meshing(v28 + 3, v4 + 32);
      v30 = v28 + 3;
    }
  }
  else
  {
    v30 = v28 + 3;
  }

  gostcrypt(v30, (unsigned __int8 *)(v4 + 32), (_BYTE *)(v4 + 48));
  v31 = *(_DWORD *)(v4 + 8);
  v28[1] = (v28[1] & 0x3FF) + 8;
  if ( !v31 )
  {
    memcpy((void *)(v4 + 56), v17, a4 - v5);
  }

  v32 = v19 + 4;
  v33 = v4 + 52 > (unsigned int)v19;
  if ( v4 + 52 > (unsigned int)v19 )
  {
    v33 = (unsigned int)v32 > v29;
  }

  v34 = v17 + 4;
  v35 = a4 - v5;
  v36 = !v33;
  v37 = v19 >= v34;
  if ( v19 < v34 )
  {
    v37 = v17 >= v32;
  }

  v38 = v37;
  if ( v35 > 3 )
  {
    v39 = v36 & 1;
  }
  else
  {
    v39 = 0;
  }

  v40 = v39 & v38;
  v41 = v35 >> 2;
  if ( (((unsigned __int8)v19 | (unsigned __int8)v17) & 3) != 0 )
  {
    v42 = 0;
  }
  else
  {
    v42 = v40 & 1;
  }

  v43 = v42 ^ 1;
  v71 = a4 - v5;
  if ( !v41 )
  {
    v43 |= 1u;
  }

  v68 = v35 >> 2;
  v70 = 4 * v41;
  v72 = ~v5;
  if ( v43 )
  {
    v70 = 0;
    goto LABEL_x7166;
  }

  v44 = v41 - 7;
  if ( v35 >> 2 > 8 )
  {
    v47 = v17 + 32;
    v73 = v17;
    v48 = 0;
    v49 = v4 + 80;
    v50 = v19 + 32;
    v51 = v44;
    v74 = v19;
    v75 = v4;
    do
    {
      v52 = *((_DWORD *)v47 - 8);
      v53 = *(_DWORD *)(v49 - 32);
      v33 = v51 > v48 + 9;
      v43 = v48 + 8;
      __pld((void *)(v49 + 48));
      v29 = v49;
      v46 = v47;
      v54 = v50;
      *((_DWORD *)v50 - 8) = v52 ^ v53;
      v48 += 8;
      *((_DWORD *)v50 - 7) = *(_DWORD *)(v49 - 28) ^ *((_DWORD *)v47 - 7);
      *((_DWORD *)v50 - 6) = *((_DWORD *)v47 - 6) ^ *(_DWORD *)(v49 - 24);
      *((_DWORD *)v50 - 5) = *(_DWORD *)(v49 - 20) ^ *((_DWORD *)v47 - 5);
      *((_DWORD *)v50 - 4) = *(_DWORD *)(v49 - 16) ^ *((_DWORD *)v47 - 4);
      *((_DWORD *)v50 - 3) = *(_DWORD *)(v49 - 12) ^ *((_DWORD *)v47 - 3);
      *((_DWORD *)v50 - 2) = *(_DWORD *)(v49 - 8) ^ *((_DWORD *)v47 - 2);
      v55 = *(_DWORD *)(v49 - 4);
      v49 += 32;
      v56 = *((_DWORD *)v47 - 1);
      v47 += 32;
      *((_DWORD *)v50 - 1) = v55 ^ v56;
      v50 += 32;
    }
    while ( v33 );

    v45 = v54;
    v17 = v73;
    v19 = v74;
    v4 = v75;
  }
  else
  {
    v45 = v19;
    v46 = v17;
  }

  v57 = 0;
  do
  {
    ++v43;
    *(_DWORD *)&v45[v57] = *(_DWORD *)&v46[v57] ^ *(_DWORD *)(v29 + v57);
    v57 += 4;
  }
  while ( v68 > v43 );

  v5 += v70;
  if ( v71 != v70 )
  {
LABEL_x7166:
    v58 = &v17[v70 - v5];
    v59 = &v19[v70 - v5];
    v60 = v4 + v70 - v5;
    do
    {
      v59[v5] = v58[v5] ^ *(_BYTE *)(v60 + v5 + 48);
      ++v5;
    }
    while ( a4 > v5 );
  }

  v61 = *(_DWORD *)(v4 + 8);
  v62 = a4 + 1 + v72;
  *(_DWORD *)(v4 + 80) = v62;
  if ( v61 )
  {
    memcpy((void *)(v4 + 56), v19, v62);
  }

  return 1;
}
