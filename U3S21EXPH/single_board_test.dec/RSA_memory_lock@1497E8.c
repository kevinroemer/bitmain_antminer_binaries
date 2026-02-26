int __fastcall RSA_memory_lock(int *a1)
{
  int v1; // r3
  _DWORD *v3; // r0
  _DWORD *v4; // r4
  char *v5; // r9
  int v6; // r6
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r2
  _DWORD *v11; // r8
  char *v12; // r9
  int v13; // r6
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r2
  char *v18; // r8
  int v19; // r6
  int v20; // lr
  int v21; // r1
  int v22; // r2
  int v23; // r2
  char *v24; // r8
  int v25; // r6
  int v26; // lr
  int v27; // r1
  int v28; // r2
  int v29; // r2
  char *v30; // r8
  int v31; // r6
  int v32; // lr
  int v33; // r1
  int v34; // r2
  int v35; // r2
  char *v36; // r8
  int v37; // r6
  int v38; // lr
  int v39; // r1
  int v40; // r2
  int v41; // r2
  int v42; // r3
  int *v44; // [sp+8h] [bp-1Ch]
  int *v45; // [sp+Ch] [bp-18h]
  int *v46; // [sp+10h] [bp-14h]
  int *v47; // [sp+14h] [bp-10h]
  int *v48; // [sp+18h] [bp-Ch]
  int *v49; // [sp+1Ch] [bp-8h]

  v1 = a1[6];
  if ( !v1 )
  {
    return 1;
  }

  v49 = a1 + 11;
  v44 = a1 + 6;
  v45 = a1 + 7;
  v46 = a1 + 8;
  v47 = a1 + 9;
  v48 = a1 + 10;
  v3 = CRYPTO_malloc_locked(
         4
       * (*(_DWORD *)(a1[10] + 4)
        + *(_DWORD *)(v1 + 4)
        + 1
        + *(_DWORD *)(a1[7] + 4)
        + *(_DWORD *)(a1[8] + 4)
        + *(_DWORD *)(a1[9] + 4)
        + *(_DWORD *)(a1[11] + 4)
        + 31),
         (int)"rsa_lib.c",
         314);
  v4 = v3;
  if ( v3 )
  {
    v5 = (char *)v3 + 31;
    v6 = *v44;
    *v44 = (int)v3;
    v7 = *(_DWORD *)(v6 + 4);
    v8 = *(_DWORD *)(v6 + 8);
    v9 = *(_DWORD *)(v6 + 12);
    *v3 = *(_DWORD *)v6;
    v3[1] = v7;
    v3[3] = v9;
    v3[2] = v8;
    v10 = *(_DWORD *)(v6 + 4);
    *v3 = (char *)v3 + 31;
    v11 = v3 + 5;
    v3[4] = 2;
    sub_4B2D8((char *)v3 + 31, *(const void **)v6, 4 * v10);
    v12 = &v5[4 * *(_DWORD *)(v6 + 4)];
    BN_clear_free(v6);
    v13 = *v45;
    *v45 = (int)v11;
    v14 = *(_DWORD *)(v13 + 4);
    v15 = *(_DWORD *)(v13 + 8);
    v16 = *(_DWORD *)(v13 + 12);
    v4[5] = *(_DWORD *)v13;
    v11[1] = v14;
    v11[3] = v16;
    v11[2] = v15;
    v17 = *(_DWORD *)(v13 + 4);
    v4[5] = v12;
    v4[9] = 2;
    sub_4B2D8(v12, *(const void **)v13, 4 * v17);
    v18 = &v12[4 * *(_DWORD *)(v13 + 4)];
    BN_clear_free(v13);
    v19 = *v46;
    *v46 = (int)(v4 + 10);
    v20 = *(_DWORD *)(v19 + 4);
    v21 = *(_DWORD *)(v19 + 8);
    v22 = *(_DWORD *)(v19 + 12);
    v4[10] = *(_DWORD *)v19;
    v4[11] = v20;
    v4[12] = v21;
    v4[13] = v22;
    v23 = *(_DWORD *)(v19 + 4);
    v4[10] = v18;
    v4[14] = 2;
    sub_4B2D8(v18, *(const void **)v19, 4 * v23);
    v24 = &v18[4 * *(_DWORD *)(v19 + 4)];
    BN_clear_free(v19);
    v25 = *v47;
    *v47 = (int)(v4 + 15);
    v26 = *(_DWORD *)(v25 + 4);
    v27 = *(_DWORD *)(v25 + 8);
    v28 = *(_DWORD *)(v25 + 12);
    v4[15] = *(_DWORD *)v25;
    v4[16] = v26;
    v4[17] = v27;
    v4[18] = v28;
    v29 = *(_DWORD *)(v25 + 4);
    v4[15] = v24;
    v4[19] = 2;
    sub_4B2D8(v24, *(const void **)v25, 4 * v29);
    v30 = &v24[4 * *(_DWORD *)(v25 + 4)];
    BN_clear_free(v25);
    v31 = *v48;
    *v48 = (int)(v4 + 20);
    v32 = *(_DWORD *)(v31 + 4);
    v33 = *(_DWORD *)(v31 + 8);
    v34 = *(_DWORD *)(v31 + 12);
    v4[20] = *(_DWORD *)v31;
    v4[21] = v32;
    v4[22] = v33;
    v4[23] = v34;
    v35 = *(_DWORD *)(v31 + 4);
    v4[20] = v30;
    v4[24] = 2;
    sub_4B2D8(v30, *(const void **)v31, 4 * v35);
    v36 = &v30[4 * *(_DWORD *)(v31 + 4)];
    BN_clear_free(v31);
    v37 = *v49;
    *v49 = (int)(v4 + 25);
    v38 = *(_DWORD *)(v37 + 4);
    v39 = *(_DWORD *)(v37 + 8);
    v40 = *(_DWORD *)(v37 + 12);
    v4[25] = *(_DWORD *)v37;
    v4[26] = v38;
    v4[27] = v39;
    v4[28] = v40;
    v41 = *(_DWORD *)(v37 + 4);
    v4[25] = v36;
    v4[29] = 2;
    sub_4B2D8(v36, *(const void **)v37, 4 * v41);
    BN_clear_free(v37);
    v42 = a1[15];
    a1[19] = (int)v4;
    a1[15] = v42 & 0xFFFFFFF9;
    return 1;
  }
  else
  {
    ERR_put_error(4, 130, 65, "rsa_lib.c", 315);
    return 0;
  }
}
