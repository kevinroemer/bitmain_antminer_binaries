ssize_t __fastcall sendsuboption(ssize_t result, int a2)
{
  int v2; // r8
  int v3; // r7
  int v4; // r2
  int v5; // r5
  int v6; // r6
  _BYTE *v7; // r4
  unsigned int v8; // r3
  bool v9; // cc
  int v10; // r9
  unsigned __int8 *v11; // r2
  _BYTE *v12; // r1
  int v13; // r2
  int *v14; // r0
  __int16 v15; // [sp+4h] [bp-8h]
  __int16 v16; // [sp+6h] [bp-6h]

  v2 = *(_DWORD *)result;
  v3 = result;
  v4 = *(_DWORD *)(*(_DWORD *)result + 332);
  if ( a2 == 31 )
  {
    v5 = v4 + 7328;
    v6 = v4 + 7840;
    v7 = (_BYTE *)(v4 + 7345);
    v8 = v4 + 7856;
    v9 = v4 + 7856 > (unsigned int)(v4 + 7345);
    if ( v4 + 7856 <= (unsigned int)(v4 + 7345) )
    {
      v4 += 7328;
    }

    *(_BYTE *)(v5 + 16) = -1;
    v10 = v5 + 16;
    *(_DWORD *)(v6 + 16) = v7;
    if ( v9 )
    {
      v11 = (unsigned __int8 *)(v5 + 18);
      v7 = (_BYTE *)(v5 + 18);
      if ( v8 > v5 + 18 )
      {
        v7 = (_BYTE *)(v5 + 19);
      }

      *(_BYTE *)(v5 + 17) = -6;
      *(_DWORD *)(v6 + 16) = v11;
      if ( v8 > v5 + 18 )
      {
        *(_BYTE *)(v5 + 18) = 31;
        *(_DWORD *)(v6 + 16) = v7;
      }
    }
    else
    {
      v11 = (unsigned __int8 *)(v4 + 18);
    }

    v15 = (*(_WORD *)(v5 + 8) << 8) | HIBYTE(*(_WORD *)(v5 + 8));
    v16 = (*(_WORD *)(v5 + 10) << 8) | HIBYTE(*(_WORD *)(v5 + 10));
    if ( v8 > (unsigned int)v7 )
    {
      *v7 = HIBYTE(*(_WORD *)(v5 + 8));
      v12 = v7 + 1;
      *(_DWORD *)(v6 + 16) = v7 + 1;
      if ( v8 <= (unsigned int)(v7 + 1) )
      {
        goto LABEL_xBD0;
      }

      v12 = v7 + 2;
      v7[1] = HIBYTE(v15);
      *(_DWORD *)(v6 + 16) = v7 + 2;
      if ( v8 <= (unsigned int)(v7 + 2) )
      {
        goto LABEL_xBD0;
      }

      v12 = v7 + 3;
      v7[2] = v16;
      *(_DWORD *)(v6 + 16) = v7 + 3;
      if ( v8 <= (unsigned int)(v7 + 3) )
      {
        goto LABEL_xBD0;
      }

      v12 = v7 + 4;
      v7[3] = HIBYTE(v16);
      *(_DWORD *)(v6 + 16) = v7 + 4;
      if ( v8 <= (unsigned int)(v7 + 4)
        || (v12 = v7 + 5, v7[4] = -1, *(_DWORD *)(v6 + 16) = v7 + 5, v8 <= (unsigned int)(v7 + 5)) )
      {
LABEL_xBD0:
        v7 = v12;
      }
      else
      {
        v7[5] = -16;
        v7 += 6;
      }
    }

    *(_DWORD *)(v6 + 20) = v7;
    *(_DWORD *)(v6 + 16) = v10;
    printsub(v2, 62u, v11, (unsigned int)&v7[-v10 - 2]);
    if ( send(*(_DWORD *)(v3 + 340), (const void *)(v5 + 16), 3u, 16384) < 0 )
    {
      v14 = _errno_location();
      Curl_failf(v2, "Sending data failed (%d)", *v14);
    }

    send_telnet_data(v3, (unsigned __int8 *)(v5 + 19), 4);
    result = send(*(_DWORD *)(v3 + 340), (const void *)(v5 + 23), 2u, 16384);
    if ( result < 0 )
    {
      v13 = *_errno_location();
      return Curl_failf(v2, "Sending data failed (%d)", v13);
    }
  }

  return result;
}
