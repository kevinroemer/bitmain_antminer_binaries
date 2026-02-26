int __fastcall dtls1_retransmit_message(_DWORD *a1, __int16 a2, int a3, _DWORD *a4)
{
  int v5; // r0
  int v7; // r0
  int v8; // r5
  int v9; // r7
  int v10; // r2
  __int16 v11; // r8
  int v12; // r3
  int v13; // r0
  int v14; // r1
  int v15; // r11
  int v16; // r10
  int v17; // r7
  int v18; // r2
  int v19; // r2
  int v20; // r8
  int v21; // r3
  int v22; // r3
  int v23; // r1
  int v24; // r0
  int v25; // r2
  int v26; // r9
  int v27; // r3
  int wbio; // r0
  int v30; // r12
  int v31; // lr
  int v32; // r2
  int v33; // t1
  int v34; // r1
  int v35; // r5
  int v36; // r0
  int v37; // r1
  int v38; // r2
  int v39; // r3
  int v40; // [sp+4h] [bp-18h]
  int s2; // [sp+8h] [bp-14h] BYREF
  __int16 v42; // [sp+Ch] [bp-10h]
  char v43; // [sp+Eh] [bp-Eh]
  char v44; // [sp+Fh] [bp-Dh]
  int v45; // [sp+10h] [bp-Ch]
  int v46; // [sp+14h] [bp-8h]

  v5 = *(_DWORD *)(a1[23] + 584);
  v42 = 0;
  s2 = 0;
  v43 = HIBYTE(a2);
  v44 = a2;
  v7 = pqueue_find(v5, &s2);
  if ( v7 )
  {
    v8 = *(_DWORD *)(v7 + 8);
    *a4 = 1;
    if ( *(_DWORD *)(v8 + 20) )
    {
      v9 = 1;
    }
    else
    {
      v9 = 12;
    }

    sub_4B2D8(*(void **)(a1[15] + 4), *(const void **)(v8 + 44), v9 + *(_DWORD *)(v8 + 4));
    v10 = *(_DWORD *)(v8 + 4);
    v11 = *(_WORD *)(v8 + 8);
    v12 = a1[23];
    v13 = *(unsigned __int16 *)(v8 + 40);
    a1[17] = v9 + v10;
    *(_BYTE *)(v12 + 608) = *(_BYTE *)v8;
    v14 = a1[23];
    v15 = a1[35];
    v16 = a1[36];
    v17 = *(unsigned __int16 *)(v14 + 522);
    *(_DWORD *)(v12 + 612) = v10;
    v18 = *(_DWORD *)(v8 + 16);
    *(_DWORD *)(v12 + 620) = 0;
    *(_WORD *)(v12 + 616) = v11;
    *(_DWORD *)(v12 + 624) = v18;
    v19 = *(_DWORD *)(v8 + 24);
    v20 = a1[48];
    v40 = a1[37];
    v21 = *(_DWORD *)(v8 + 28);
    *(_DWORD *)(v14 + 740) = 1;
    a1[35] = v19;
    a1[36] = v21;
    v22 = *(_DWORD *)(v8 + 36);
    a1[37] = *(_DWORD *)(v8 + 32);
    a1[48] = v22;
    *(_WORD *)(v14 + 522) = v13;
    if ( v13 == v17 - 1 )
    {
      v30 = *(_DWORD *)(v14 + 554);
      v31 = *(_DWORD *)(v14 + 558);
      v32 = a1[22];
      v33 = *(_DWORD *)(v32 + 84);
      v32 += 84;
      v34 = *(_DWORD *)(v32 + 4);
      *(_DWORD *)(a1[22] + 84) = v30;
      *(_DWORD *)(v32 + 4) = v31;
      v45 = v33;
      v46 = v34;
    }

    if ( *(_DWORD *)(v8 + 20) )
    {
      v23 = 20;
    }
    else
    {
      v23 = 22;
    }

    v24 = dtls1_do_write(a1, v23);
    v25 = *(unsigned __int16 *)(v8 + 40);
    v26 = v24;
    v27 = a1[23];
    a1[35] = v15;
    a1[36] = v16;
    a1[37] = v40;
    a1[48] = v20;
    *(_WORD *)(v27 + 522) = v17;
    if ( v17 - 1 == v25 )
    {
      v35 = a1[22];
      v36 = v45;
      v37 = v46;
      v38 = *(_DWORD *)(v35 + 88);
      *(_DWORD *)(v27 + 554) = *(_DWORD *)(v35 + 84);
      *(_DWORD *)(v27 + 558) = v38;
      v39 = a1[22];
      *(_DWORD *)(v39 + 84) = v36;
      *(_DWORD *)(v39 + 88) = v37;
      v27 = a1[23];
    }

    *(_DWORD *)(v27 + 740) = 0;
    wbio = SSL_get_wbio((int)a1);
    BIO_ctrl(wbio, 11, 0, 0);
  }
  else
  {
    v26 = 0;
    sub_4B45C((FILE *)stderr, "retransmit:  message %d non-existant\n");
    *a4 = 0;
  }

  return v26;
}
