int __fastcall tftp_tx(int a1, int a2)
{
  int *v2; // r2
  int v4; // r6
  int v5; // r3
  int v6; // r0
  unsigned __int16 v7; // r2
  int v8; // r5
  _BYTE *v9; // r3
  __int16 v10; // r1
  _BYTE *v12; // r3
  signed int v13; // r1
  __int64 v14; // r2
  int v15; // r3
  int v16; // r2
  int v17; // r2
  int v18; // r3
  int *v19; // r0
  char *v20; // r0

  v2 = *(int **)(a1 + 16);
  v4 = *v2;
  switch ( a2 )
  {
    case 4:
    case 6:
      if ( a2 != 4 )
      {
        *(_WORD *)(a1 + 48) = 1;

LABEL_xDFF2:
        v12 = *(_BYTE **)(a1 + 332);
        v8 = 0;
        *(_DWORD *)(a1 + 24) = 0;
        *v12 = 0;
        *(_BYTE *)(*(_DWORD *)(a1 + 332) + 1) = 3;
        LOWORD(v12) = *(_WORD *)(a1 + 48);
        *(_BYTE *)(*(_DWORD *)(a1 + 332) + 2) = BYTE1(v12);
        *(_BYTE *)(*(_DWORD *)(a1 + 332) + 3) = (_BYTE)v12;
        v13 = *(_DWORD *)(a1 + 320);
        if ( *(unsigned __int16 *)(a1 + 48) <= 1u || *(_DWORD *)(a1 + 316) >= v13 )
        {
          v8 = Curl_fillreadbuffer(*(int **)(a1 + 16), v13, (unsigned int *)(a1 + 316));
          if ( !v8 )
          {
            if ( sendto(
                   *(_DWORD *)(a1 + 20),
                   *(const void **)(a1 + 332),
                   *(_DWORD *)(a1 + 316) + 4,
                   16384,
                   (const struct sockaddr *)(a1 + 180),
                   *(_DWORD *)(a1 + 308)) < 0 )
            {
              goto LABEL_xE122;
            }

            v14 = *(_QWORD *)(v4 + 120) + *(int *)(a1 + 316);
            *(_QWORD *)(v4 + 120) = v14;
            Curl_pgrsSetUploadCounter(v4, v14);
          }
        }
        else
        {
          *(_DWORD *)a1 = 3;
        }

        return v8;
      }

      v15 = *(unsigned __int16 *)(a1 + 48);
      v16 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 328) + 3) | (*(unsigned __int8 *)(*(_DWORD *)(a1 + 328) + 2) << 8);
      if ( v15 == v16 || !*(_WORD *)(a1 + 48) && v16 == 65535 )
      {
        time((time_t *)(a1 + 44));
        ++*(_WORD *)(a1 + 48);
        goto LABEL_xDFF2;
      }

      Curl_infof(v4, "Received ACK for block %d, expecting %d\n", v16, v15);
      v17 = *(_DWORD *)(a1 + 32);
      v18 = *(_DWORD *)(a1 + 24) + 1;
      *(_DWORD *)(a1 + 24) = v18;
      if ( v18 <= v17 )
      {
        if ( sendto(
               *(_DWORD *)(a1 + 20),
               *(const void **)(a1 + 332),
               *(_DWORD *)(a1 + 316) + 4,
               16384,
               (const struct sockaddr *)(a1 + 180),
               *(_DWORD *)(a1 + 308)) < 0 )
        {
          goto LABEL_xE122;
        }

        return 0;
      }
      else
      {
        v8 = 55;
        Curl_failf(v4, "tftp_tx: giving up waiting for block %d ack", *(unsigned __int16 *)(a1 + 48));
      }

      return v8;

    case 5:
      v9 = *(_BYTE **)(a1 + 332);
      v8 = 0;
      *(_DWORD *)a1 = 3;
      *v9 = 0;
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
      *(_DWORD *)a1 = 3;
      return v8;

    case 7:
      v5 = *(_DWORD *)(a1 + 24);
      v6 = *v2;
      ++v5;
      v7 = *(_WORD *)(a1 + 48) + 1;
      *(_DWORD *)(a1 + 24) = v5;
      Curl_infof(v6, "Timeout waiting for block %d ACK.  Retries = %d\n", v7, v5);
      if ( *(_DWORD *)(a1 + 24) <= *(_DWORD *)(a1 + 32) )
      {
        if ( sendto(
               *(_DWORD *)(a1 + 20),
               *(const void **)(a1 + 332),
               *(_DWORD *)(a1 + 316) + 4,
               16384,
               (const struct sockaddr *)(a1 + 180),
               *(_DWORD *)(a1 + 308)) < 0 )
        {
LABEL_xE122:
          v19 = _errno_location();
          v8 = 55;
          v20 = Curl_strerror(*(_DWORD *)(a1 + 16), *v19);
          Curl_failf(v4, "%s", v20);
        }
        else
        {
          v8 = 0;
          Curl_pgrsSetUploadCounter(v4, *(_QWORD *)(v4 + 120));
        }
      }
      else
      {
        *(_DWORD *)(a1 + 8) = -99;
        v8 = 0;
        *(_DWORD *)a1 = 3;
      }

      return v8;

    default:
      v8 = 0;
      Curl_failf(v4, "tftp_tx: internal error, event: %i", a2);
      return v8;
  }
}
