int __fastcall ssl3_send_server_hello(_DWORD *a1)
{
  int v1; // r3
  int v4; // r8
  int v5; // r5
  int v6; // r5
  _DWORD *v7; // r3
  int v8; // t1
  int v9; // r7
  int v10; // r6
  int v11; // r0
  int v12; // r7
  int v13; // r6
  int v14; // r0
  signed int v15; // r3
  _BYTE *v16; // r6
  int v17; // r0
  _BYTE *v18; // r3
  char *v19; // r7
  char *v20; // r0
  int v21; // [sp+Ch] [bp-4h] BYREF

  v1 = a1[13];
  v21 = 0;
  if ( v1 != 8496 )
  {
    return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
  }

  v4 = *(_DWORD *)(a1[15] + 4);
  v5 = *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 60);
  *(_BYTE *)(v4 + v5) = BYTE1(*a1);
  v6 = v5 + v4;
  *(_BYTE *)(v6 + 1) = *a1;
  v7 = (_DWORD *)a1[22];
  v8 = v7[40];
  v7 += 40;
  v9 = v7[1];
  v10 = v7[2];
  v11 = v7[3];
  *(_DWORD *)(v6 + 2) = v8;
  *(_DWORD *)(v6 + 6) = v9;
  *(_DWORD *)(v6 + 10) = v10;
  *(_DWORD *)(v6 + 14) = v11;
  v12 = v7[5];
  v13 = v7[6];
  v14 = v7[7];
  *(_DWORD *)(v6 + 18) = v7[4];
  *(_DWORD *)(v6 + 22) = v12;
  *(_DWORD *)(v6 + 26) = v13;
  *(_DWORD *)(v6 + 30) = v14;
  if ( (*(_DWORD *)(a1[57] + 32) & 2) != 0 || a1[27] )
  {
    v15 = *(_DWORD *)(a1[48] + 68);
    if ( v15 > 32 )
    {
      ERR_put_error(20, 242, 68, "s3_srvr.c", 1532);

LABEL_xA58:
      a1[13] = 5;
      return -1;
    }
  }
  else
  {
    v15 = 0;
    *(_DWORD *)(a1[48] + 68) = 0;
  }

  *(_BYTE *)(v6 + 34) = v15;
  v16 = (_BYTE *)(v6 + 35 + v15);
  sub_4B2D8((void *)(v6 + 35), (const void *)(a1[48] + 72), v15);
  v17 = ssl3_put_cipher_by_char(*(_DWORD *)(a1[22] + 836), v16);
  v18 = *(_BYTE **)(a1[22] + 908);
  if ( v18 )
  {
    LOBYTE(v18) = *v18;
  }

  v16[v17] = (_BYTE)v18;
  v19 = &v16[v17 + 1];
  if ( ssl_prepare_serverhello_tlsext() <= 0 )
  {
    ERR_put_error(20, 242, 275, "s3_srvr.c", 1555);
    goto LABEL_xA58;
  }

  v20 = ssl_add_serverhello_tlsext(a1, v19, v4 + 16384, (int)&v21);
  if ( !v20 )
  {
    ssl3_send_alert((int)a1, 2, v21);
    ERR_put_error(20, 242, 68, "s3_srvr.c", 1563);
    goto LABEL_xA58;
  }

  (*(void (__fastcall **)(_DWORD *, int, char *))(*(_DWORD *)(a1[2] + 100) + 64))(a1, 2, &v20[-v6]);
  a1[13] = 8497;
  return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
}
