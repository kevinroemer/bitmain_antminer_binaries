int __fastcall ssl3_client_hello(int *a1)
{
  int v2; // r3
  int v3; // r2
  int v4; // r9
  _DWORD *v5; // r3
  _DWORD *v6; // r0
  int v7; // r0
  int v8; // r2
  int v9; // r8
  _DWORD *v10; // r3
  int v11; // t1
  int v12; // r5
  int v13; // r0
  int v14; // r1
  int v15; // r5
  int v16; // r0
  int v17; // r1
  char *v18; // r5
  signed int v19; // r2
  int v20; // r3
  unsigned int v21; // r3
  char *v22; // r5
  _BYTE *v23; // r11
  int ciphers; // r0
  int v25; // r0
  int v26; // r6
  _BYTE *v27; // r3
  int v28; // r5
  int v29; // r0
  _BYTE *v30; // r10
  int v31; // r0
  int v32; // r7
  _BYTE *v33; // r6
  int v34; // r1
  char *v35; // r10
  char *v36; // r0
  int v38; // r3
  int v39; // r1
  int v40; // r3
  int v41; // r3
  _BYTE *v42; // [sp+Ch] [bp-10h]
  int v43; // [sp+14h] [bp-8h] BYREF

  v2 = a1[13];
  v3 = a1[15];
  v43 = 0;
  v4 = *(_DWORD *)(v3 + 4);
  if ( v2 != 4368 )
  {
    return (*(int (__fastcall **)(int *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
  }

  v5 = (_DWORD *)a1[48];
  if ( (!v5 || *v5 != *a1 || !v5[17] && !v5[57] || v5[37]) && !ssl_get_new_session(a1, 0) )
  {
    goto LABEL_x18A0;
  }

  v6 = (_DWORD *)a1[2];
  if ( *v6 == 131071 )
  {
    v40 = a1[64];
    if ( (v40 & 0x8000000) != 0 )
    {
      if ( (*(_DWORD *)(a1[38] + 56) & 0x30000) != 0 )
      {
        ERR_put_error(20, 131, 387, "s3_clnt.c", 708);
        goto LABEL_x18A0;
      }

      if ( (v40 & 0x4000000) != 0 )
      {
        ERR_put_error(20, 131, 266, "s3_clnt.c", 715);
        goto LABEL_x18A0;
      }

      v6 = (_DWORD *)DTLSv1_client_method();
      v41 = 65279;
      a1[2] = (int)v6;
      *a1 = 65279;
    }
    else
    {
      if ( (v40 & 0x4000000) != 0 )
      {
        v6 = (_DWORD *)DTLSv1_2_client_method();
        a1[2] = (int)v6;
      }

      v41 = 65277;
      *a1 = 65277;
    }

    a1[68] = v41;
  }

  v7 = v6[25];
  v8 = a1[22];
  if ( (*(_DWORD *)(v7 + 56) & 8) != 0 )
  {
    v38 = 0;
    do
    {
      v39 = v8 + v38++;
      if ( *(_BYTE *)(v39 + 192) )
      {
        goto LABEL_x16A0;
      }
    }
    while ( v38 != 32 );
  }

  if ( ssl_fill_hello_random((int)a1, 0, (_BYTE *)(v8 + 192), 32) > 0 )
  {
    v7 = *(_DWORD *)(a1[2] + 100);

LABEL_x16A0:
    v9 = *(_DWORD *)(a1[15] + 4) + *(_DWORD *)(v7 + 60);
    *(_BYTE *)v9 = BYTE1(a1[68]);
    *(_BYTE *)(v9 + 1) = a1[68];
    v10 = (_DWORD *)a1[22];
    v11 = v10[48];
    v10 += 48;
    v12 = v10[1];
    v13 = v10[2];
    v14 = v10[3];
    *(_DWORD *)(v9 + 2) = v11;
    *(_DWORD *)(v9 + 6) = v12;
    *(_DWORD *)(v9 + 10) = v13;
    *(_DWORD *)(v9 + 14) = v14;
    v15 = v10[5];
    v16 = v10[6];
    v17 = v10[7];
    *(_DWORD *)(v9 + 18) = v10[4];
    *(_DWORD *)(v9 + 22) = v15;
    *(_DWORD *)(v9 + 26) = v16;
    *(_DWORD *)(v9 + 30) = v17;
    if ( a1[10] )
    {
      v18 = (char *)(v9 + 35);
      *(_BYTE *)(v9 + 34) = 0;
    }
    else
    {
      v18 = (char *)(v9 + 35);
      v19 = *(_DWORD *)(a1[48] + 68);
      *(_BYTE *)(v9 + 34) = v19;
      if ( v19 )
      {
        if ( v19 > 32 )
        {
          v20 = 811;

LABEL_x18AE:
          ERR_put_error(20, 131, 68, "s3_clnt.c", v20);
          goto LABEL_x18A0;
        }

        v18 += v19;
        sub_4B2D8((void *)(v9 + 35), (const void *)(a1[48] + 72), v19);
      }
    }

    if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 )
    {
      v21 = *(_DWORD *)(a1[23] + 516);
      if ( v21 > 256 )
      {
        v20 = 821;
        goto LABEL_x18AE;
      }

      *v18 = v21;
      v22 = v18 + 1;
      sub_4B2D8(v22, (const void *)(a1[23] + 4), *(_DWORD *)(a1[23] + 516));
      v18 = &v22[*(_DWORD *)(a1[23] + 516)];
    }

    v23 = v18 + 2;
    ciphers = SSL_get_ciphers((int)a1);
    v25 = ssl_cipher_list_to_bytes(a1, ciphers, (int)(v18 + 2), nullptr);
    v26 = v25;
    if ( !v25 )
    {
      ERR_put_error(20, 131, 181, "s3_clnt.c", 832);
      goto LABEL_x18A0;
    }

    v18[1] = v25;
    v27 = &v23[v25];
    *v18 = BYTE1(v25);
    v28 = a1[64] & 0x20000;
    if ( v28 || (v29 = *(_DWORD *)(a1[57] + 152)) == 0 )
    {
      v30 = v27 + 1;
      v23[v26] = 1;
    }
    else
    {
      v30 = v27 + 1;
      v42 = v27;
      v31 = sk_num(v29);
      v23[v26] = v31 + 1;
      v32 = v31;
      if ( v31 > 0 )
      {
        v33 = v42;
        do
        {
          v34 = v28++;
          *++v33 = *(_DWORD *)sk_value(*(_DWORD *)(a1[57] + 152), v34);
        }
        while ( v28 != v32 );

        v30 += v28;
      }
    }

    *v30 = 0;
    v35 = v30 + 1;
    if ( ssl_prepare_clienthello_tlsext() <= 0 )
    {
      ERR_put_error(20, 131, 226, "s3_clnt.c", 869);
      goto LABEL_x18A0;
    }

    v36 = ssl_add_clienthello_tlsext(a1, v35, v4 + 16384, (int)&v43);
    if ( !v36 )
    {
      ssl3_send_alert(a1, 2, v43);
      v20 = 876;
      goto LABEL_x18AE;
    }

    (*(void (__fastcall **)(int *, int, char *))(*(_DWORD *)(a1[2] + 100) + 64))(a1, 1, &v36[-v9]);
    a1[13] = 4369;
    return (*(int (__fastcall **)(int *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
  }

LABEL_x18A0:
  a1[13] = 5;
  return -1;
}
