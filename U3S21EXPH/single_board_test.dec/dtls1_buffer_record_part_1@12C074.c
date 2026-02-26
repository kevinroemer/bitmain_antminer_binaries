int __fastcall dtls1_buffer_record_part_1(_DWORD *a1, int a2, int a3)
{
  int *v6; // r4
  int v7; // r0
  bool v8; // zf
  _DWORD *v9; // r7
  _DWORD *v10; // r3
  int *v11; // r5
  int v12; // r2
  int v13; // t1
  int v14; // r2
  int v15; // r1
  int v16; // r3
  int v17; // r2
  int *v18; // r3
  int *v19; // r2
  int v20; // r12
  int v21; // lr
  int v22; // r0
  int v23; // r1
  int v24; // r0
  _BOOL4 v25; // r0
  int v26; // r3
  void *v28; // r0

  v6 = (int *)CRYPTO_malloc(60, "d1_pkt.c", 230);
  v7 = pitem_new(a3, v6);
  v8 = v6 == nullptr;
  if ( v6 )
  {
    v8 = v7 == 0;
  }

  v9 = (_DWORD *)v7;
  if ( v8 )
  {
    if ( v6 )
    {
      CRYPTO_free(v6);
    }

    if ( v9 )
    {
      pitem_free(v9);
    }

    ERR_put_error(20, 247, 68, "d1_pkt.c", 238);
    return -1;
  }
  else
  {
    v10 = (_DWORD *)a1[22];
    v11 = v6 + 6;
    v12 = a1[20];
    *v6 = a1[19];
    v6[1] = v12;
    v13 = v10[59];
    v10 += 59;
    v14 = v10[2];
    v15 = v10[1];
    v16 = v10[3];
    v6[2] = v13;
    v6[3] = v15;
    v6[5] = v16;
    v6[4] = v14;
    v17 = a1[22];
    v18 = (int *)(v17 + 268);
    v19 = (int *)(v17 + 300);
    do
    {
      v20 = *v18;
      v21 = v18[1];
      v22 = v18[2];
      v23 = v18[3];
      v18 += 4;
      *v11 = v20;
      v11[1] = v21;
      v11[2] = v22;
      v11[3] = v23;
      v11 += 4;
    }
    while ( v18 != v19 );

    *v11 = *v18;
    v24 = a1[22];
    v9[2] = v6;
    a1[19] = 0;
    a1[20] = 0;
    memset((void *)(v24 + 236), 0, 16u);
    memset((void *)(a1[22] + 268), 0, 36u);
    v25 = ssl3_setup_buffers(a1);
    v26 = 265;
    if ( v25 )
    {
      if ( pqueue_insert(*(_DWORD *)(a2 + 4), v9) )
      {
        return 1;
      }

      v26 = 275;
    }

    ERR_put_error(20, 247, 68, "d1_pkt.c", v26);
    v28 = (void *)v6[2];
    if ( v28 )
    {
      CRYPTO_free(v28);
    }

    CRYPTO_free(v6);
    pitem_free(v9);
    return -1;
  }
}
