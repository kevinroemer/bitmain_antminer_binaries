bool __fastcall RSA_eay_mod_exp(int a1, int *a2, int a3, int *a4)
{
  int *v8; // r8
  unsigned int **v9; // r11
  int v10; // r0
  void **v11; // r2
  void **v12; // r10
  _DWORD *v13; // r3
  _DWORD *v14; // r2
  unsigned int v15; // r12
  int v16; // r1
  int v17; // r0
  int v18; // r3
  _DWORD *v19; // r3
  _DWORD *v20; // r2
  unsigned int v21; // r12
  int v22; // r1
  int v23; // r0
  int v24; // r3
  int *v25; // r2
  void *v26; // r1
  unsigned int v27; // r12
  void *v28; // r7
  int *v29; // r3
  int *v30; // r2
  int v31; // r7
  int v32; // r0
  unsigned int v33; // lr
  int v34; // r1
  int v35; // r3
  _BOOL4 v36; // r4
  int v37; // r3
  int *v38; // r10
  int v39; // r7
  void **v41; // r2
  void *v42; // r1
  unsigned int v43; // r3
  void *v44; // r1
  void *v45; // r2
  int *v46; // r3
  int v47; // r7
  int v48; // r1
  unsigned int v49; // lr
  int v50; // r1
  int *v51; // r3
  unsigned int v52; // lr
  int v53; // r7
  int v54; // [sp+4h] [bp-80h]
  void *v55; // [sp+Ch] [bp-78h]
  void **v56; // [sp+14h] [bp-70h]
  _DWORD v57[4]; // [sp+1Ch] [bp-68h] BYREF
  int v58; // [sp+2Ch] [bp-58h]
  _DWORD v59[4]; // [sp+30h] [bp-54h] BYREF
  int v60; // [sp+40h] [bp-44h]
  int v61; // [sp+44h] [bp-40h] BYREF
  int v62; // [sp+48h] [bp-3Ch]
  int v63; // [sp+4Ch] [bp-38h]
  int v64; // [sp+50h] [bp-34h]
  unsigned int v65; // [sp+54h] [bp-30h]
  void *v66; // [sp+58h] [bp-2Ch] BYREF
  void *v67; // [sp+5Ch] [bp-28h]
  void *v68; // [sp+60h] [bp-24h]
  void *v69; // [sp+64h] [bp-20h]
  int v70; // [sp+68h] [bp-1Ch]
  int v71; // [sp+6Ch] [bp-18h] BYREF
  int v72; // [sp+70h] [bp-14h]
  int v73; // [sp+74h] [bp-10h]
  int v74; // [sp+78h] [bp-Ch]
  int v75; // [sp+7Ch] [bp-8h]

  BN_CTX_start((int)a4);
  v56 = (void **)BN_CTX_get(a4);
  v8 = BN_CTX_get(a4);
  v9 = (unsigned int **)BN_CTX_get(a4);
  v10 = *(_DWORD *)(a3 + 60);
  if ( (v10 & 0x100) != 0 )
  {
    v11 = *(void ***)(a3 + 28);
    v12 = *(void ***)(a3 + 32);
  }
  else
  {
    v12 = (void **)&v71;
    BN_init(&v66);
    v41 = *(void ***)(a3 + 28);
    v42 = *v41;
    v67 = v41[1];
    v66 = v42;
    v43 = (unsigned int)v41[4] & 0xFFFFFFFE;
    v44 = v41[2];
    v45 = v41[3];
    v70 = v70 & 1 | v43 | 6;
    v68 = v44;
    v69 = v45;
    BN_init(&v71);
    v46 = *(int **)(a3 + 32);
    v11 = &v66;
    v10 = *(_DWORD *)(a3 + 60);
    v47 = *v46;
    v72 = v46[1];
    v48 = v46[4];
    v71 = v47;
    v49 = v75 & 1 | v48 & 0xFFFFFFFE;
    v73 = v46[2];
    v50 = v46[3];
    v75 = v49 | 6;
    v74 = v50;
  }

  if ( (v10 & 4) != 0 )
  {
    if ( !BN_MONT_CTX_set_locked((void ***)(a3 + 68), 9, v11, a4)
      || !BN_MONT_CTX_set_locked((void ***)(a3 + 72), 9, v12, a4) )
    {
      goto LABEL_x5930;
    }

    v10 = *(_DWORD *)(a3 + 60);
    if ( (v10 & 2) == 0 )
    {
      goto LABEL_x56BE;
    }
  }

  else if ( (v10 & 2) == 0 )
  {
    goto LABEL_x56BE;
  }

  if ( !BN_MONT_CTX_set_locked((void ***)(a3 + 64), 9, *(void ***)(a3 + 16), a4) )
  {
    goto LABEL_x5930;
  }

  v10 = *(_DWORD *)(a3 + 60);

LABEL_x56BE:
  if ( (v10 & 0x100) != 0 )
  {
    if ( !BN_div(0, (int)v56, a2, *(int **)(a3 + 32), a4) )
    {
      goto LABEL_x5930;
    }
  }
  else
  {
    v37 = a2[4];
    v38 = *(int **)(a3 + 32);
    v61 = *a2;
    v39 = a2[1];
    v65 = v65 & 1 | v37 & 0xFFFFFFFE | 6;
    v62 = v39;
    v63 = a2[2];
    v64 = a2[3];
    if ( !BN_div(0, (int)v56, &v61, v38, a4) )
    {
      goto LABEL_x5930;
    }
  }

  if ( (*(_DWORD *)(a3 + 60) & 0x100) != 0 )
  {
    v14 = *(_DWORD **)(a3 + 40);
  }
  else
  {
    v13 = *(_DWORD **)(a3 + 40);
    v14 = v59;
    v15 = v13[4] & 0xFFFFFFFE;
    v16 = v13[2];
    v59[0] = *v13;
    v17 = v13[1];
    v18 = v13[3];
    v59[2] = v16;
    v59[1] = v17;
    v59[3] = v18;
    v60 = v60 & 1 | v15 | 6;
  }

  if ( !(*(int (__fastcall **)(int *, void **, _DWORD *, _DWORD, int *, _DWORD))(*(_DWORD *)(a3 + 8) + 24))(
          v8,
          v56,
          v14,
          *(_DWORD *)(a3 + 32),
          a4,
          *(_DWORD *)(a3 + 72)) )
  {
    goto LABEL_x5930;
  }

  if ( (*(_DWORD *)(a3 + 60) & 0x100) == 0 )
  {
    v51 = *(int **)(a3 + 28);
    v61 = *a2;
    v52 = v65 & 1 | a2[4] & 0xFFFFFFFE | 6;
    v62 = a2[1];
    v53 = a2[2];
    v65 = v52;
    v63 = v53;
    v64 = a2[3];
    if ( BN_div(0, (int)v56, &v61, v51, a4) )
    {
      if ( (*(_DWORD *)(a3 + 60) & 0x100) == 0 )
      {
        goto LABEL_x5750;
      }

      goto LABEL_x5A2A;
    }

LABEL_x5930:
    v36 = 0;
    goto LABEL_x5932;
  }

  if ( !BN_div(0, (int)v56, a2, *(int **)(a3 + 28), a4) )
  {
    goto LABEL_x5930;
  }

  if ( (*(_DWORD *)(a3 + 60) & 0x100) == 0 )
  {
LABEL_x5750:
    v19 = *(_DWORD **)(a3 + 36);
    v20 = v57;
    v21 = v19[4] & 0xFFFFFFFE;
    v22 = v19[2];
    v57[0] = *v19;
    v23 = v19[1];
    v24 = v19[3];
    v57[2] = v22;
    v57[1] = v23;
    v57[3] = v24;
    v58 = v58 & 1 | v21 | 6;
    goto LABEL_x577A;
  }

LABEL_x5A2A:
  v20 = *(_DWORD **)(a3 + 36);

LABEL_x577A:
  if ( !(*(int (__fastcall **)(int, void **, _DWORD *, _DWORD, int *, _DWORD))(*(_DWORD *)(a3 + 8) + 24))(
          a1,
          v56,
          v20,
          *(_DWORD *)(a3 + 28),
          a4,
          *(_DWORD *)(a3 + 68)) )
  {
    goto LABEL_x5930;
  }

  if ( !BN_sub((unsigned int **)a1, a1, (int)v8) )
  {
    goto LABEL_x5930;
  }

  if ( *(_DWORD *)(a1 + 12) && !BN_add((unsigned int **)a1, (int *)a1, *(int **)(a3 + 28)) )
  {
    goto LABEL_x5930;
  }

  if ( !BN_mul(v56, a1, *(_DWORD *)(a3 + 44), a4) )
  {
    goto LABEL_x5930;
  }

  if ( (*(_DWORD *)(a3 + 60) & 0x100) != 0 )
  {
    v25 = (int *)v56;
  }
  else
  {
    v25 = (int *)&v66;
    v26 = v56[2];
    v27 = (unsigned int)v56[4] & 0xFFFFFFFE;
    v55 = v56[3];
    v28 = *v56;
    v67 = v56[1];
    v66 = v28;
    v70 = v70 & 1 | v27 | 6;
    v68 = v26;
    v69 = v55;
  }

  if ( !BN_div(0, a1, v25, *(int **)(a3 + 28), a4)
    || *(_DWORD *)(a1 + 12) && !BN_add((unsigned int **)a1, (int *)a1, *(int **)(a3 + 28))
    || !BN_mul(v56, a1, *(_DWORD *)(a3 + 32), a4)
    || !BN_add((unsigned int **)a1, (int *)v56, v8) )
  {
    goto LABEL_x5930;
  }

  if ( !*(_DWORD *)(a3 + 20) || !*(_DWORD *)(a3 + 16) )
  {
    goto LABEL_x5A32;
  }

  v54 = *(_DWORD *)(a3 + 64);
  if ( !(*(int (__fastcall **)(unsigned int **, int))(*(_DWORD *)(a3 + 8) + 24))(v9, a1)
    || !BN_sub(v9, (int)v9, (int)a2)
    || !BN_div(0, (int)v9, (int *)v9, *(int **)(a3 + 16), a4)
    || v9[3] && !BN_add(v9, (int *)v9, *(int **)(a3 + 16)) )
  {
    goto LABEL_x5930;
  }

  if ( !v9[1] )
  {
LABEL_x5A32:
    v36 = 1;
    goto LABEL_x5932;
  }

  if ( (*(_DWORD *)(a3 + 60) & 0x100) != 0 )
  {
    v30 = *(int **)(a3 + 24);
  }
  else
  {
    v29 = *(int **)(a3 + 24);
    v30 = &v71;
    v31 = *v29;
    v32 = v29[1];
    v33 = v29[4] & 0xFFFFFFFE;
    v34 = v29[2];
    v35 = v29[3];
    v71 = v31;
    v72 = v32;
    v74 = v35;
    v75 = v75 & 1 | v33 | 6;
    v73 = v34;
  }

  v36 = (*(int (__fastcall **)(int, int *, int *, _DWORD, int *, _DWORD))(*(_DWORD *)(a3 + 8) + 24))(
          a1,
          a2,
          v30,
          *(_DWORD *)(a3 + 16),
          a4,
          *(_DWORD *)(a3 + 64)) != 0;

LABEL_x5932:
  BN_CTX_end(a4);
  return v36;
}
