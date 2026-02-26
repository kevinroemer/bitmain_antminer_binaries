int __fastcall tftp_multi_statemach(int *a1, _BYTE *a2)
{
  int *v2; // r5
  _DWORD *v3; // r4
  int v5; // r7
  time_t v6; // r2
  int v7; // r9
  int v8; // r3
  int v9; // r0
  int v10; // r8
  int v11; // r7
  int v12; // r0
  void *v13; // r1
  size_t v14; // r2
  ssize_t v15; // r0
  int v16; // r3
  char *v17; // r2
  int v18; // r1
  int v19; // r2
  time_t v20; // r3
  _BOOL4 v21; // r3
  __int64 v23; // r2
  unsigned __int8 *v24; // r11
  char *v25; // r7
  int v26; // r3
  int v27; // r10
  int v28; // r0
  int v29; // r2
  unsigned int v30; // r4
  _BYTE *v31; // r0
  int v32; // r5
  int v33; // r9
  char *v34; // r6
  size_t v35; // r9
  _BYTE *v36; // r0
  unsigned int v37; // r9
  size_t v38; // r0
  char *v39; // r9
  const char *v40; // r4
  size_t v41; // r0
  size_t v42; // r0
  int v43; // r7
  int *v44; // r0
  char *v45; // r0
  int v46; // [sp+10h] [bp-9Ch]
  _DWORD *v47; // [sp+14h] [bp-98h]
  int *v48; // [sp+18h] [bp-94h]
  _BYTE *v49; // [sp+1Ch] [bp-90h]
  time_t timer; // [sp+20h] [bp-8Ch] BYREF
  size_t n; // [sp+24h] [bp-88h] BYREF
  struct sockaddr v52[8]; // [sp+28h] [bp-84h] BYREF

  v2 = a1;
  v3 = (_DWORD *)a1[240];
  v5 = *a1;
  time(&timer);
  v6 = v3[10];
  if ( v6 < timer )
  {
    v3[2] = -99;
    *v3 = 3;
    *a2 = 0;
    goto LABEL_xE6E2;
  }

  if ( timer > v3[11] + v3[7] )
  {
    time(v3 + 11);
    v19 = v3[10];
    v20 = timer;
    *a2 = 0;
    if ( v19 - v20 > 0 )
    {
      v7 = tftp_state_machine((int)v3, 7);
      if ( v7 )
      {
        return v7;
      }

      goto LABEL_xE6BC;
    }

LABEL_xE6E2:
    Curl_failf(v5, "TFTP response timeout");
    return 28;
  }

  v7 = 0;
  v8 = v6 - timer;
  *a2 = 0;
  if ( v8 <= 0 )
  {
    goto LABEL_xE6E2;
  }

  v9 = Curl_socket_check(v3[5], -1, -1, 0);
  if ( v9 == -1 )
  {
    v44 = _errno_location();
    v45 = Curl_strerror((int)v2, *v44);
    Curl_failf(v5, "%s", v45);
    v3[3] = 5;
    return v7;
  }

  if ( !v9 )
  {
    return 0;
  }

  v10 = v2[240];
  v11 = *v2;
  v12 = *(_DWORD *)(v10 + 20);
  v13 = *(void **)(v10 + 328);
  v14 = *(_DWORD *)(v10 + 320) + 4;
  n = 128;
  v15 = recvfrom(v12, v13, v14, 0, v52, &n);
  v16 = *(_DWORD *)(v10 + 308);
  *(_DWORD *)(v10 + 312) = v15;
  if ( !v16 )
  {
    memcpy((void *)(v10 + 180), v52, n);
    v15 = *(_DWORD *)(v10 + 312);
    *(_DWORD *)(v10 + 308) = n;
  }

  if ( v15 <= 3 )
  {
    Curl_failf(v11, "Received too short packet");
    *(_DWORD *)(v10 + 12) = 7;
  }
  else
  {
    v17 = *(char **)(v10 + 328);
    v18 = (unsigned __int8)v17[1] | ((unsigned __int8)*v17 << 8);
    *(_DWORD *)(v10 + 12) = v18;
    switch ( v18 )
    {
      case 3:
        if ( v15 == 4
          || (unsigned __int16)(*(_WORD *)(v10 + 48) + 1) != ((unsigned __int8)v17[3] | ((unsigned __int8)v17[2] << 8)) )
        {
          goto LABEL_xE75A;
        }

        v7 = Curl_client_write(v2, 1, v17 + 4, v15 - 4);
        if ( !v7 )
        {
          v23 = *(_QWORD *)(v11 + 112) + *(_DWORD *)(v10 + 312) - 4;
          *(_QWORD *)(v11 + 112) = v23;
          Curl_pgrsSetDownloadCounter(v11, v23);
          goto LABEL_xE75A;
        }

        tftp_state_machine(v10, 5);
        return v7;

      case 4:
        goto LABEL_xE75A;

      case 5:
        *(_DWORD *)(v10 + 8) = (unsigned __int8)v17[3] | ((unsigned __int8)v17[2] << 8);
        Curl_infof(v11, "%s\n", v17 + 4);
        goto LABEL_xE75A;

      case 6:
        v24 = (unsigned __int8 *)&v17[v15];
        v25 = v17 + 2;
        v47 = v3;
        v26 = **(_DWORD **)(v10 + 16);
        v48 = v2;
        *(_DWORD *)(v10 + 320) = 512;
        v46 = v26;
        v27 = v26;
        v49 = a2;
        break;

      default:
        Curl_failf(v11, "%s", "Internal error: Unexpected packet");
        goto LABEL_xE75A;
    }

    while ( v25 < (char *)v24 )
    {
      v30 = v24 - (unsigned __int8 *)v25;
      v31 = memchr(v25, 0, v24 - (unsigned __int8 *)v25);
      if ( v31 )
      {
        v32 = v31 - v25;
      }
      else
      {
        v32 = v24 - (unsigned __int8 *)v25;
      }

      v33 = v32 + 1;
      if ( v30 <= v32 + 1 )
      {
        goto LABEL_xE920;
      }

      v34 = &v25[v33];
      v35 = v30 - v33;
      v36 = memchr(v34, 0, v35);
      if ( v36 )
      {
        v35 = v36 - v34;
      }

      v37 = v35 + v32 + 2;
      if ( v30 < v37 || (v38 = strlen(v25), v39 = &v25[v37], v40 = &v25[v38 + 1], !v39) )
      {
LABEL_xE920:
        Curl_failf(v46, "Malformed ACK packet, rejecting");
        return 71;
      }

      Curl_infof(v27, "got option=(%s) value=(%s)\n", v25, &v25[v38 + 1]);
      v41 = strlen(v25);
      if ( Curl_raw_nequal(v25, "blksize", v41) )
      {
        v28 = strtol(v40, nullptr, 10);
        if ( !v28 )
        {
          Curl_failf(v46, "invalid blocksize value in OACK packet");
          return 71;
        }

        if ( v28 > 65464 )
        {
          Curl_failf(v46, "%s (%d)", "blksize is larger than max supported", 65464);
          return 71;
        }

        if ( v28 <= 7 )
        {
          Curl_failf(v46, "%s (%d)", "blksize is smaller than min supported", 8);
          return 71;
        }

        v29 = *(_DWORD *)(v10 + 324);
        if ( v28 > v29 )
        {
          Curl_failf(v46, "%s (%ld)", "server requested blksize larger than allocated", v28);
          return 71;
        }

        *(_DWORD *)(v10 + 320) = v28;
        Curl_infof(v27, "%s (%d) %s (%d)\n", "blksize parsed from OACK", v28, "requested", v29);
      }
      else
      {
        v42 = strlen(v25);
        if ( Curl_raw_nequal(v25, "tsize", v42) )
        {
          v43 = strtol(v40, nullptr, 10);
          Curl_infof(v27, "%s (%ld)\n", "tsize parsed from OACK", v43);
          if ( !*(_BYTE *)(v27 + 777) )
          {
            if ( !v43 )
            {
              Curl_failf(v46, "invalid tsize -:%s:- value in OACK packet", v40);
              return 71;
            }

            Curl_pgrsSetDownloadSize(v27, v43);
          }
        }
      }

      v25 = v39;
    }

    v3 = v47;
    v2 = v48;
    a2 = v49;

LABEL_xE75A:
    if ( Curl_pgrsUpdate(v2) )
    {
      tftp_state_machine(v10, 5);
      return 42;
    }
  }

  v7 = tftp_state_machine((int)v3, v3[3]);
  if ( !v7 )
  {
LABEL_xE6BC:
    v21 = *v3 == 3;
    *a2 = v21;
    if ( v21 )
    {
      v7 = 0;
      Curl_setup_transfer(v2, (int *)4294967295, -1, 0, 0, (int *)4294967295, 0);
      return v7;
    }

    return 0;
  }

  return v7;
}
