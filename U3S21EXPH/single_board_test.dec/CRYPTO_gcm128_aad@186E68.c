int __fastcall CRYPTO_gcm128_aad(int a1, unsigned int a2, unsigned int a3)
{
  int v3; // r8
  unsigned int v5; // r4
  __int64 v6; // r2
  bool v7; // cf
  int v8; // r1
  char *v9; // r0
  int v10; // r2
  char v11; // t1
  char v12; // r5
  unsigned __int8 v13; // r3
  bool v14; // r3
  char v15; // r5
  int v16; // r3
  unsigned int v18; // r3
  unsigned int v19; // r5
  bool v20; // cf
  char v21; // r3
  unsigned int v22; // r10
  int v23; // r0
  unsigned int v24; // r1
  unsigned int v25; // r0
  unsigned int v26; // r6
  unsigned int v27; // r3
  unsigned int v28; // r11
  int v29; // r7
  int v30; // r10
  unsigned int v31; // r2
  unsigned int v32; // r8
  int v33; // r5
  unsigned int v34; // r4
  int v35; // r1
  int v36; // r6
  unsigned int v37; // r12
  int v38; // r1
  int v39; // r1
  int v40; // r6
  int v41; // r1
  int v42; // r6
  int v43; // r1
  int v44; // r6
  int v45; // r1
  int v46; // r1
  int v47; // r6
  int v48; // r3
  char v49; // r2
  char v50; // r0
  _BYTE *v51; // r2
  unsigned int v52; // [sp+0h] [bp-Ch]
  unsigned int v53; // [sp+4h] [bp-8h]

  v3 = a1;
  v5 = a3;
  if ( *(_QWORD *)(a1 + 56) )
  {
    return -2;
  }

  v6 = *(_QWORD *)(a1 + 48) + a3;
  v7 = HIDWORD(v6) >= 536870912;
  if ( HIDWORD(v6) == 536870912 )
  {
    v7 = (_DWORD)v6 != 0;
  }

  if ( !v7 )
  {
    v8 = *(_DWORD *)(a1 + 364);
    *(_QWORD *)(a1 + 48) = v6;
    if ( v8 )
    {
      if ( !v5 )
      {
        goto LABEL_x6ED8;
      }

      v9 = (char *)a2;
      do
      {
        v10 = v3 + v8;
        v11 = *v9++;
        v12 = *(_BYTE *)(v3 + v8 + 64);
        v13 = (v8 + 1) & 0xF;
        v8 = v13;
        v14 = v13 != 0;
        --v5;
        v15 = v11 ^ v12;
        if ( v5 )
        {
          v16 = v14;
        }
        else
        {
          v16 = 0;
        }

        a2 = (unsigned int)v9;
        *(_BYTE *)(v10 + 64) = v15;
      }
      while ( v16 );

      if ( v8 )
      {
LABEL_x6ED8:
        *(_DWORD *)(v3 + 364) = v8;
        return 0;
      }

      gcm_gmult_4bit((_BYTE *)(v3 + 64), v3 + 96);
    }

    v18 = v5 & 0xFFFFFFF0;
    if ( (v5 & 0xFFFFFFF0) != 0 )
    {
      v5 -= v18;
      v51 = (_BYTE *)a2;
      a2 += v18;
      gcm_ghash_4bit((_BYTE *)(v3 + 64), v3 + 96, v51, v18);
      if ( !v5 )
      {
        goto LABEL_x702E;
      }
    }

    else if ( !v5 )
    {
      goto LABEL_x702E;
    }

    v19 = v3 + 64;
    v20 = a2 >= v3 + 68;
    if ( a2 < v3 + 68 )
    {
      v20 = v19 >= a2 + 4;
    }

    v21 = v20;
    v22 = v5 >> 2;
    if ( v5 > 3 )
    {
      v23 = ((a2 & 3) == 0) & (unsigned __int8)v21;
    }
    else
    {
      v23 = 0;
    }

    v24 = 4 * v22;
    v25 = v23 ^ 1;
    if ( !v22 )
    {
      v25 |= 1u;
    }

    if ( v25 )
    {
      v24 = 0;
    }
    else
    {
      v26 = v22 - 7;
      if ( v22 <= 8 )
      {
        v37 = a2;
      }
      else
      {
        v27 = v3 + 96;
        v28 = v5 >> 2;
        v29 = 0;
        v30 = v3;
        v31 = a2 + 32;
        v32 = v5;
        v53 = v24;
        v52 = v26;
        do
        {
          v33 = *(_DWORD *)(v31 - 32);
          v34 = v29 + 9;
          v35 = *(_DWORD *)(v27 - 32);
          v25 = v29 + 8;
          v36 = *(_DWORD *)(v27 - 28);
          __pld((void *)(v27 + 48));
          v37 = v31;
          v29 += 8;
          v38 = v35 ^ v33;
          v19 = v27;
          *(_DWORD *)(v27 - 32) = v38;
          *(_DWORD *)(v27 - 28) = *(_DWORD *)(v31 - 28) ^ v36;
          v39 = *(_DWORD *)(v27 - 20);
          *(_DWORD *)(v27 - 24) ^= *(_DWORD *)(v31 - 24);
          v40 = *(_DWORD *)(v31 - 20) ^ v39;
          v41 = *(_DWORD *)(v27 - 16);
          *(_DWORD *)(v27 - 20) = v40;
          v42 = *(_DWORD *)(v31 - 16) ^ v41;
          v43 = *(_DWORD *)(v27 - 12);
          *(_DWORD *)(v27 - 16) = v42;
          v44 = *(_DWORD *)(v31 - 12) ^ v43;
          v45 = *(_DWORD *)(v27 - 8);
          *(_DWORD *)(v27 - 12) = v44;
          *(_DWORD *)(v27 - 8) = *(_DWORD *)(v31 - 8) ^ v45;
          v46 = *(_DWORD *)(v31 - 4);
          v31 += 32;
          *(_DWORD *)(v27 - 4) ^= v46;
          v27 += 32;
        }
        while ( v52 > v34 );

        v24 = v53;
        v5 = v32;
        v3 = v30;
        v22 = v28;
      }

      v47 = 0;
      do
      {
        ++v25;
        *(_DWORD *)(v19 + v47) ^= *(_DWORD *)(v37 + v47);
        v47 += 4;
      }
      while ( v22 > v25 );

      if ( v5 == v24 )
      {
        goto LABEL_x702E;
      }
    }

    do
    {
      v48 = v3 + v24;
      v49 = *(_BYTE *)(a2 + v24);
      v50 = *(_BYTE *)(v3 + v24++ + 64);
      *(_BYTE *)(v48 + 64) = v50 ^ v49;
    }
    while ( v5 > v24 );

LABEL_x702E:
    *(_DWORD *)(v3 + 364) = v5;
    return 0;
  }

  return -1;
}
