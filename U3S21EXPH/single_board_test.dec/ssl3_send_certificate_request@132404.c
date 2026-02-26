int __fastcall ssl3_send_certificate_request(int *a1)
{
  int v2; // r3
  int v3; // r3
  int v5; // r5
  int v6; // r6
  int req_cert_type; // r0
  char *v8; // r0
  int v9; // r3
  int v10; // r6
  int client_CA_list; // r8
  char v12; // r9
  int v13; // r9
  int i; // r5
  int v15; // r10
  int v16; // r11
  int v17; // r10
  int v18; // r2
  int v19; // r3
  int v20; // r7
  int v21; // r5
  _BYTE *v22; // r3
  char *v23; // r1
  int v24; // r2
  int v25; // r3
  int v26; // r3
  size_t psigalgs; // r5
  int v28; // [sp+8h] [bp-1Ch]
  int v29; // [sp+Ch] [bp-18h]
  int v30; // [sp+10h] [bp-14h]
  int v31; // [sp+14h] [bp-10h]
  char *v32; // [sp+18h] [bp-Ch] BYREF
  const void *v33; // [sp+1Ch] [bp-8h] BYREF

  v2 = a1[2];
  if ( a1[13] != 8544 )
  {
    v3 = *(_DWORD *)(v2 + 100);
    return (*(int (__fastcall **)(int *))(v3 + 68))(a1);
  }

  v30 = a1[15];
  v5 = *(_DWORD *)(*(_DWORD *)(v2 + 100) + 60);
  v6 = *(_DWORD *)(v30 + 4);
  v32 = (char *)(v6 + v5 + 1);
  req_cert_type = ssl3_get_req_cert_type(a1, v32);
  *(_BYTE *)(v6 + v5) = req_cert_type;
  v31 = req_cert_type + 1;
  v8 = &v32[req_cert_type];
  v9 = *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56);
  v32 = v8;
  if ( (v9 & 2) != 0 )
  {
    psigalgs = tls12_get_psigalgs((int)a1, &v33);
    *v32 = BYTE1(psigalgs);
    v32[1] = psigalgs;
    v32 += 2;
    sub_4B2D8(v32, v33, psigalgs);
    v31 += psigalgs + 2;
    v8 = &v32[psigalgs];
  }

  v32 = v8 + 2;
  v10 = v31 + 2;
  client_CA_list = SSL_get_client_CA_list(a1);
  v12 = client_CA_list;
  if ( client_CA_list )
  {
    v13 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= sk_num(client_CA_list) )
      {
        LOBYTE(client_CA_list) = v13;
        v12 = BYTE1(v13);
        goto LABEL_x514;
      }

      v16 = sk_value(client_CA_list, i);
      v17 = i2d_X509_NAME(v16, 0);
      if ( !BUF_MEM_grow_clean(v30, *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 60) + 2 + v10 + v17) )
      {
        break;
      }

      v18 = *(_DWORD *)(a1[15] + 4);
      v19 = 4 * a1[64];
      v20 = *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 60) + v10;
      v32 = (char *)(v18 + v20);
      if ( v19 >= 0 )
      {
        *(_BYTE *)(v18 + v20) = BYTE1(v17);
        v32[1] = v17;
        v15 = v17 + 2;
        v10 += v15;
        v13 += v15;
        v32 += 2;
        i2d_X509_NAME(v16, &v32);
      }
      else
      {
        v28 = v18;
        v10 += v17;
        v29 = v18 + v20;
        v13 += v17;
        i2d_X509_NAME(v16, &v32);
        *(_BYTE *)(v28 + v20) = (unsigned __int16)(v17 - 2) >> 8;
        *(_BYTE *)(v29 + 1) = v17 - 2;
      }
    }

    v26 = 2073;
    goto LABEL_x58C;
  }

LABEL_x514:
  v32 = (char *)(*(_DWORD *)(a1[15] + 4) + v31 + *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 60));
  *v32 = v12;
  v32[1] = client_CA_list;
  v21 = *(_DWORD *)(a1[2] + 100);
  v32 += 2;
  (*(void (__fastcall **)(int *, int, int))(v21 + 64))(a1, 13, v10);
  v3 = *(_DWORD *)(a1[2] + 100);
  if ( (*(_DWORD *)(v3 + 56) & 8) != 0 )
  {
LABEL_x550:
    a1[13] = 8545;
    return (*(int (__fastcall **)(int *))(v3 + 68))(a1);
  }

  if ( BUF_MEM_grow_clean(v30, a1[17] + 4) )
  {
    v22 = (_BYTE *)(*(_DWORD *)(a1[15] + 4) + a1[17]);
    *v22 = 14;
    v22[1] = 0;
    v23 = v22 + 4;
    v22[2] = 0;
    v22[3] = 0;
    v24 = a1[17];
    v25 = a1[2];
    v32 = v23;
    v3 = *(_DWORD *)(v25 + 100);
    a1[17] = v24 + 4;
    goto LABEL_x550;
  }

  v26 = 2102;

LABEL_x58C:
  ERR_put_error(20, 150, 7, "s3_srvr.c", v26);
  a1[13] = 5;
  return -1;
}
