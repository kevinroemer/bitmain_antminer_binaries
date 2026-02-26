int __fastcall tftp_rx(int a1, int a2)
{
  int *v2; // r3
  int v4; // r5
  int v5; // r3
  unsigned __int16 v6; // r2
  int result; // r0
  _BYTE *v8; // r3
  __int16 v9; // r1
  __int16 v10; // r1
  int v11; // r3
  int v12; // r2
  int v13; // r6
  int v14; // r1
  int v15; // r3
  int v16; // r6
  int *v17; // r0
  char *v18; // r0
  _BYTE *v19; // r3
  __int16 v20; // r1
  int v21; // r3

  v2 = *(int **)(a1 + 16);
  v4 = *v2;
  switch ( a2 )
  {
    case 3:
      v11 = *(_DWORD *)(a1 + 328);
      v12 = *(unsigned __int16 *)(a1 + 48);
      v13 = *(unsigned __int8 *)(v11 + 2);
      v14 = *(unsigned __int8 *)(v11 + 3);
      v15 = (unsigned __int16)(v12 + 1);
      v16 = v14 | (v13 << 8);
      if ( v15 == v16 )
      {
        *(_DWORD *)(a1 + 24) = 0;
      }
      else
      {
        if ( v16 != v12 )
        {
          Curl_infof(v4, "Received unexpected DATA packet block %d, expecting block %d\n", v16, v15);
          return 0;
        }

        Curl_infof(v4, "Received last DATA packet block %d again.\n", v16);
      }

      v19 = *(_BYTE **)(a1 + 332);
      *(_WORD *)(a1 + 48) = v16;
      *v19 = 0;
      *(_BYTE *)(*(_DWORD *)(a1 + 332) + 1) = 4;
      v20 = *(_WORD *)(a1 + 48);
      *(_BYTE *)(*(_DWORD *)(a1 + 332) + 2) = HIBYTE(v20);
      *(_BYTE *)(*(_DWORD *)(a1 + 332) + 3) = v20;
      if ( sendto(
             *(_DWORD *)(a1 + 20),
             *(const void **)(a1 + 332),
             4u,
             16384,
             (const struct sockaddr *)(a1 + 180),
             *(_DWORD *)(a1 + 308)) < 0 )
      {
        goto LABEL_xD6E;
      }

      if ( *(_DWORD *)(a1 + 320) + 3 < *(_DWORD *)(a1 + 312) )
      {
        v21 = 1;
      }
      else
      {
        v21 = 3;
      }

      *(_DWORD *)a1 = v21;
      time((time_t *)(a1 + 44));
      result = 0;
      break;

    case 5:
      **(_BYTE **)(a1 + 332) = 0;
      *(_BYTE *)(*(_DWORD *)(a1 + 332) + 1) = 5;
      v10 = *(_WORD *)(a1 + 48);
      *(_BYTE *)(*(_DWORD *)(a1 + 332) + 2) = HIBYTE(v10);
      *(_BYTE *)(*(_DWORD *)(a1 + 332) + 3) = v10;
      sendto(
        *(_DWORD *)(a1 + 20),
        *(const void **)(a1 + 332),
        4u,
        16384,
        (const struct sockaddr *)(a1 + 180),
        *(_DWORD *)(a1 + 308));
      result = 0;
      *(_DWORD *)a1 = 3;
      break;

    case 6:
      v8 = *(_BYTE **)(a1 + 332);
      *(_WORD *)(a1 + 48) = 0;
      *(_DWORD *)(a1 + 24) = 0;
      *v8 = 0;
      *(_BYTE *)(*(_DWORD *)(a1 + 332) + 1) = 4;
      v9 = *(_WORD *)(a1 + 48);
      *(_BYTE *)(*(_DWORD *)(a1 + 332) + 2) = HIBYTE(v9);
      *(_BYTE *)(*(_DWORD *)(a1 + 332) + 3) = v9;
      if ( sendto(
             *(_DWORD *)(a1 + 20),
             *(const void **)(a1 + 332),
             4u,
             16384,
             (const struct sockaddr *)(a1 + 180),
             *(_DWORD *)(a1 + 308)) < 0 )
      {
        goto LABEL_xD6E;
      }

      *(_DWORD *)a1 = 1;
      time((time_t *)(a1 + 44));
      result = 0;
      break;

    case 7:
      v5 = *(_DWORD *)(a1 + 24) + 1;
      v6 = *(_WORD *)(a1 + 48) + 1;
      *(_DWORD *)(a1 + 24) = v5;
      Curl_infof(v4, "Timeout waiting for block %d ACK.  Retries = %d\n", v6, v5);
      if ( *(_DWORD *)(a1 + 24) <= *(_DWORD *)(a1 + 32) )
      {
        if ( sendto(
               *(_DWORD *)(a1 + 20),
               *(const void **)(a1 + 332),
               4u,
               16384,
               (const struct sockaddr *)(a1 + 180),
               *(_DWORD *)(a1 + 308)) < 0 )
        {
LABEL_xD6E:
          v17 = _errno_location();
          v18 = Curl_strerror(*(_DWORD *)(a1 + 16), *v17);
          Curl_failf(v4, "%s", v18);
          result = 55;
        }
        else
        {
          result = 0;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 8) = -99;
        *(_DWORD *)a1 = 3;
        result = 0;
      }

      break;

    default:
      Curl_failf(*v2, "%s", "tftp_rx: internal error");
      result = 71;
      break;
  }

  return result;
}
