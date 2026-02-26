int __fastcall dtls1_retransmit_message(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int v6; // r0
  int v8; // r0
  int v9; // r5
  int v10; // r7
  int v11; // r2
  __int16 v12; // r8
  int v13; // r3
  int v14; // r0
  int v15; // r1
  int v16; // r11
  int v17; // r10
  int v18; // r7
  int v19; // r2
  int v20; // r2
  int v21; // r8
  int v22; // r3
  int v23; // r3
  int v24; // r1
  int v25; // r0
  int v26; // r2
  int v27; // r9
  int v28; // r3
  int wbio; // r0
  int v31; // r12
  int v32; // lr
  int v33; // r2
  int v34; // t1
  int v35; // r1
  int v36; // r5
  int v37; // r0
  int v38; // r1
  int v39; // r2
  int v40; // r3
  int v41; // [sp+4h] [bp-18h]
  int s2; // [sp+8h] [bp-14h] BYREF
  __int16 v43; // [sp+Ch] [bp-10h]
  char v44; // [sp+Eh] [bp-Eh]
  char v45; // [sp+Fh] [bp-Dh]
  int v46; // [sp+10h] [bp-Ch]
  int v47; // [sp+14h] [bp-8h]

  v6 = *(_DWORD *)(a1[23] + 584);
  v43 = 0;
  s2 = 0;
  v44 = BYTE1(a2);
  v45 = a2;
  v8 = pqueue_find(v6, &s2);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v8 + 8);
    *a4 = 1;
    if ( *(_DWORD *)(v9 + 20) )
    {
      v10 = 1;
    }
    else
    {
      v10 = 12;
    }

    memcpy(*(void **)(a1[15] + 4), *(const void **)(v9 + 44), v10 + *(_DWORD *)(v9 + 4));
    v11 = *(_DWORD *)(v9 + 4);
    v12 = *(_WORD *)(v9 + 8);
    v13 = a1[23];
    v14 = *(unsigned __int16 *)(v9 + 40);
    a1[17] = v10 + v11;
    *(_BYTE *)(v13 + 608) = *(_BYTE *)v9;
    v15 = a1[23];
    v16 = a1[35];
    v17 = a1[36];
    v18 = *(unsigned __int16 *)(v15 + 522);
    *(_DWORD *)(v13 + 612) = v11;
    v19 = *(_DWORD *)(v9 + 16);
    *(_DWORD *)(v13 + 620) = 0;
    *(_WORD *)(v13 + 616) = v12;
    *(_DWORD *)(v13 + 624) = v19;
    v20 = *(_DWORD *)(v9 + 24);
    v21 = a1[48];
    v41 = a1[37];
    v22 = *(_DWORD *)(v9 + 28);
    *(_DWORD *)(v15 + 740) = 1;
    a1[35] = v20;
    a1[36] = v22;
    v23 = *(_DWORD *)(v9 + 36);
    a1[37] = *(_DWORD *)(v9 + 32);
    a1[48] = v23;
    *(_WORD *)(v15 + 522) = v14;
    if ( v14 == v18 - 1 )
    {
      v31 = *(_DWORD *)(v15 + 554);
      v32 = *(_DWORD *)(v15 + 558);
      v33 = a1[22];
      v34 = *(_DWORD *)(v33 + 84);
      v33 += 84;
      v35 = *(_DWORD *)(v33 + 4);
      *(_DWORD *)(a1[22] + 84) = v31;
      *(_DWORD *)(v33 + 4) = v32;
      v46 = v34;
      v47 = v35;
    }

    if ( *(_DWORD *)(v9 + 20) )
    {
      v24 = 20;
    }
    else
    {
      v24 = 22;
    }

    v25 = dtls1_do_write(a1, v24);
    v26 = *(unsigned __int16 *)(v9 + 40);
    v27 = v25;
    v28 = a1[23];
    a1[35] = v16;
    a1[36] = v17;
    a1[37] = v41;
    a1[48] = v21;
    *(_WORD *)(v28 + 522) = v18;
    if ( v18 - 1 == v26 )
    {
      v36 = a1[22];
      v37 = v46;
      v38 = v47;
      v39 = *(_DWORD *)(v36 + 88);
      *(_DWORD *)(v28 + 554) = *(_DWORD *)(v36 + 84);
      *(_DWORD *)(v28 + 558) = v39;
      v40 = a1[22];
      *(_DWORD *)(v40 + 84) = v37;
      *(_DWORD *)(v40 + 88) = v38;
      v28 = a1[23];
    }

    *(_DWORD *)(v28 + 740) = 0;
    wbio = SSL_get_wbio((int)a1);
    BIO_ctrl(wbio, 11, 0, 0);
  }
  else
  {
    v27 = 0;
    fprintf((FILE *)stderr, "retransmit:  message %d non-existant\n", a2);
    *a4 = 0;
  }

  return v27;
}
