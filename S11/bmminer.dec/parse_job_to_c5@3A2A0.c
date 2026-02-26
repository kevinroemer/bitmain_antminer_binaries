size_t __fastcall parse_job_to_c5(_DWORD *a1, int a2, int a3)
{
  char v4; // r7
  char v5; // r3
  int v6; // r4
  int v8; // r0
  char *v9; // r9
  size_t v10; // r4
  size_t v11; // r2
  int v12; // r1
  __int64 v13; // r6
  int v14; // r11
  size_t v15; // r10
  size_t v16; // r7
  unsigned __int8 *v17; // r0
  unsigned __int8 *v18; // r6
  unsigned __int8 *v19; // r3
  int v20; // lr
  int v21; // r12
  _DWORD *v22; // t1
  int v23; // r4
  int v24; // r0
  int v25; // r1
  int v26; // r4
  int v27; // r0
  int v28; // r1
  __int16 v29; // r3
  int v30; // r0
  int v31; // r2
  unsigned __int8 *v32; // r1
  int v33; // t1
  char *v34; // r3
  __int16 v35; // r4
  __int64 v36; // r2
  void *v37; // r0
  __int64 src; // [sp+8h] [bp-864h] BYREF
  _DWORD v40[22]; // [sp+10h] [bp-85Ch] BYREF
  char v41[2052]; // [sp+68h] [bp-804h] BYREF

  v4 = *(_BYTE *)(a2 + 644);
  v5 = BYTE1(v40[2]) & 0xFE | *(_BYTE *)(a2 + 680) & 1;
  v6 = *(_DWORD *)(a2 + 648);
  v40[3] = a3;
  LOWORD(v40[0]) = 82;
  LOBYTE(v40[2]) = pool_send_nu_14834;
  BYTE2(v40[2]) = 15;
  BYTE1(v40[2]) = v5 | 2;
  LOBYTE(v40[20]) = v4;
  v40[21] = v6;
  hex2bin(&v40[4], a2 + 1780);
  hex2bin(&v40[5], a2 + 1712);
  hex2bin(&v40[14], a2 + 1792);
  hex2bin(&v40[13], a2 + 1804);
  v8 = *(_DWORD *)(a2 + 1576);
  v9 = *(char **)(a2 + 1568);
  v10 = *(_DWORD *)(a2 + 1572);
  v11 = *(_DWORD *)(a2 + 632);
  HIWORD(v40[15]) = v8;
  LOWORD(v40[15]) = v10;
  LOWORD(v40[16]) = v11;
  v12 = *(_DWORD *)&v9[v8 + 4];
  v13 = *(_QWORD *)(a2 + 624);
  v40[18] = *(_DWORD *)&v9[v8];
  v40[19] = v12;
  src = v13;
  memcpy(&v40[18], &src, v11);
  v14 = *(_DWORD *)(a2 + 1708);
  HIWORD(v40[16]) = v14;
  v15 = v10 + 32 * v14;
  v16 = v15 + 90;
  v17 = (unsigned __int8 *)calloc(v15 + 90, 1u);
  v18 = v17;
  if ( !v17 )
  {
    strcpy(v41, "Failed to malloc tmp_buf");
    applog(3, v41, 1);
    quit(1);
  }

  v40[1] = v15 + 82;
  memcpy(v17, v40, 88u);
  memcpy(v18 + 88, v9, v10);
  if ( v14 > 0 )
  {
    v19 = &v18[v10 + 88];
    v20 = 0;
    v21 = *(_DWORD *)(a2 + 676) - 4;
    do
    {
      v22 = *(_DWORD **)(v21 + 4);
      v21 += 4;
      ++v20;
      v19 += 32;
      v23 = v22[1];
      v24 = v22[2];
      v25 = v22[3];
      *((_DWORD *)v19 - 8) = *v22;
      *((_DWORD *)v19 - 7) = v23;
      *((_DWORD *)v19 - 6) = v24;
      *((_DWORD *)v19 - 5) = v25;
      v26 = v22[5];
      v27 = v22[6];
      v28 = v22[7];
      *((_DWORD *)v19 - 4) = v22[4];
      *((_DWORD *)v19 - 3) = v26;
      *((_DWORD *)v19 - 2) = v27;
      *((_DWORD *)v19 - 1) = v28;
    }
    while ( v20 != v14 );
  }

  if ( (unsigned __int16)v16 == 2 )
  {
    v29 = -1;
  }
  else
  {
    v30 = 255;
    v31 = 255;
    v32 = v18;
    do
    {
      v33 = *v32++;
      v34 = &_PRETTY_FUNCTION___14958[v33 ^ v31];
      v31 = (unsigned __int8)v34[1960] ^ v30;
      v30 = (unsigned __int8)v34[2216];
    }
    while ( v32 != &v18[(unsigned __int16)(v15 + 87) + 1] );

    v29 = v31 | ((_WORD)v30 << 8);
  }

  v35 = v29;
  v36 = *(_QWORD *)&pool_send_nu_14834;
  *(_WORD *)&v18[v15 + 88] = v35;
  *(_QWORD *)&pool_send_nu_14834 = v36 + 1;
  v37 = malloc(v16);
  *a1 = v37;
  memcpy(v37, v18, v16);
  memcpy(&last_job_buffer, v18, v16);
  free(v18);
  return v15 + 90;
}
