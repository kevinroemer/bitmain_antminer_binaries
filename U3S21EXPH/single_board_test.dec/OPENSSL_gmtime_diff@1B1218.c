int __fastcall OPENSSL_gmtime_diff(int *a1, int *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // r0
  int v5; // r5
  int v6; // r9
  int v7; // r6
  int v8; // r11
  int v9; // r2
  int v10; // r6
  int v11; // r2
  int v12; // r10
  int v13; // r8
  bool v14; // cf
  int v15; // r2
  int v16; // r6
  int v17; // r5
  int v18; // r2
  int v19; // r11
  int v20; // r6
  int v21; // r7
  int v22; // r12
  int v23; // r8
  int v24; // r9
  int v25; // r6
  int v26; // r8
  int v27; // r3
  int v28; // r7
  int v29; // r3
  int v30; // r9
  int v31; // r6
  int v32; // r3
  int v33; // r7
  int v34; // r11
  int v35; // r0
  int v36; // r5
  unsigned int v37; // r3
  unsigned int v38; // r3

  v4 = 60 * a3[1] + 3600 * a3[2] + *a3;
  if ( v4 <= (int)&elf_hash_chain[1013] + 3 )
  {
    if ( v4 >= 0 )
    {
      v5 = 0;
    }
    else
    {
      v5 = -1;
      v4 += 86400;
    }
  }
  else
  {
    v5 = 1;
    v4 -= 86400;
  }

  v6 = a3[4];
  v7 = a3[5];
  v8 = a3[3];
  v9 = v7 + 6800;
  v10 = 1461 * (v7 + 6700 + (v6 - 13) / 12);
  v11 = 3 * (((v6 - 13) / 12 + v9) / 100);
  v12 = v11 + 3;
  v13 = v10 + 3;
  v14 = v11 < 0;
  v15 = v11 & ~(v11 >> 31);
  if ( v14 )
  {
    v15 = v12;
  }

  v14 = v10 < 0;
  v16 = v10 & ~(v10 >> 31);
  if ( v14 )
  {
    v16 = v13;
  }

  v17 = v5 + v8 + (367 * v6 - 367 + 4404 * ((v6 - 13) / -12)) / 12 + (v16 >> 2) - (v15 >> 2) - 32075;
  if ( v17 < 0 )
  {
    return 0;
  }

  v18 = 60 * a4[1] + 3600 * a4[2] + *a4;
  if ( v18 > (int)&elf_hash_chain[1013] + 3 )
  {
    v19 = 1;
    v18 -= 86400;
  }

  else if ( v18 >= 0 )
  {
    v19 = 0;
  }
  else
  {
    v19 = -1;
    v18 += 86400;
  }

  v20 = a4[4];
  v21 = a4[5];
  v22 = a4[3];
  v23 = 367 * v20 + 367;
  v24 = (v20 - 13) / -12;
  v25 = (v20 - 13) / 12;
  v26 = v23 - 734 + 4404 * v24;
  v27 = v25 + v21 + 6800;
  v28 = 1461 * (v21 + 6700 + v25);
  v29 = 3 * (v27 / 100);
  v30 = v29 + 3;
  v31 = v28 + 3;
  v14 = v29 < 0;
  v32 = v29 & ~(v29 >> 31);
  if ( v14 )
  {
    v32 = v30;
  }

  v14 = v28 < 0;
  v33 = v28 & ~(v28 >> 31);
  if ( v14 )
  {
    v33 = v31;
  }

  v34 = v19 + v22 + v26 / 12 + (v33 >> 2) - (v32 >> 2) - 32075;
  if ( v34 < 0 )
  {
    return 0;
  }

  v35 = v18 - v4;
  v36 = v34 - v17;
  if ( v36 > 0 )
  {
    v37 = (unsigned int)v35 >> 31;
  }
  else
  {
    v37 = 0;
  }

  if ( v37 )
  {
    --v36;
    v35 += 86400;
  }

  if ( v35 > 0 )
  {
    v38 = (unsigned int)v36 >> 31;
  }
  else
  {
    v38 = 0;
  }

  if ( v38 )
  {
    ++v36;
    v35 -= 86400;
  }

  if ( a1 )
  {
    *a1 = v36;
  }

  if ( a2 )
  {
    *a2 = v35;
  }

  return 1;
}
