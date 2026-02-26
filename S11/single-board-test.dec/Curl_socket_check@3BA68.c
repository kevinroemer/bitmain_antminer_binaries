int __fastcall Curl_socket_check(int a1, int a2, int a3, int a4)
{
  bool v5; // zf
  int v7; // r4
  int v8; // r5
  nfds_t v9; // r6
  _BYTE *v10; // r3
  _BYTE *v11; // r3
  int v12; // r0
  int v13; // r10
  int v14; // r2
  int v16; // r3
  int v17; // r2
  _BYTE *v18; // r1
  __int16 v19; // r1
  __int16 revents; // r2
  int v22; // [sp+8h] [bp-2Ch] BYREF
  int v23; // [sp+Ch] [bp-28h]
  _DWORD v24[2]; // [sp+10h] [bp-24h] BYREF
  struct pollfd fds[3]; // [sp+18h] [bp-1Ch] BYREF
  _BYTE v26[4]; // [sp+30h] [bp-4h] BYREF

  v5 = a2 == -1;
  if ( a2 == -1 )
  {
    v5 = a1 == -1;
  }

  v7 = a4;
  v22 = 0;
  v23 = 0;
  if ( v5 && a3 == -1 )
  {
    return Curl_wait_ms(a4);
  }

  if ( a4 > 0 )
  {
    v8 = a4;
    curlx_tvnow(&v22);
  }
  else
  {
    v8 = 0;
  }

  if ( a1 == -1 )
  {
    v9 = 0;
  }
  else
  {
    LOWORD(a4) = 0;
    fds[0].fd = a1;
    v9 = 1;
    fds[0].events = 195;
  }

  if ( a1 != -1 )
  {
    fds[0].revents = a4;
  }

  if ( a2 != -1 )
  {
    v10 = &v26[8 * v9++];
    *((_DWORD *)v10 - 6) = a2;
    *((_WORD *)v10 - 10) = 195;
    *((_WORD *)v10 - 9) = 0;
  }

  if ( a3 != -1 )
  {
    v11 = &v26[8 * v9++];
    *((_DWORD *)v11 - 6) = a3;
    *((_WORD *)v11 - 10) = 260;
    *((_WORD *)v11 - 9) = 0;
  }

  while ( 1 )
  {
    if ( v7 >= 0 )
    {
      if ( !v7 )
      {
        v8 = 0;
      }
    }
    else
    {
      v8 = -1;
    }

    v12 = poll(fds, v9, v8);
    v13 = v12;
    if ( v12 != -1 )
    {
      break;
    }

    v14 = *_errno_location();
    if ( v14 && (Curl_ack_eintr || v14 != 4) )
    {
      return v13;
    }

    if ( v7 > 0 )
    {
      curlx_tvnow(v24);
      v8 = v7 - curlx_tvdiff(v24[0], v24[1], v22, v23);
      if ( v8 <= 0 )
      {
        return 0;
      }
    }
  }

  if ( v12 < 0 )
  {
    return -1;
  }

  if ( !v12 )
  {
    return 0;
  }

  if ( a1 == -1 )
  {
    v16 = 0;
    v17 = 0;
  }
  else
  {
    v16 = (fds[0].revents & 0x59) != 0;
    if ( (fds[0].revents & 0xA2) != 0 )
    {
      v16 |= 4u;
    }

    v17 = 1;
  }

  if ( a2 != -1 )
  {
    v18 = &v26[8 * v17++];
    v19 = *((_WORD *)v18 - 9);
    if ( (v19 & 0x59) != 0 )
    {
      v16 |= 8u;
    }

    if ( (v19 & 0xA2) != 0 )
    {
      v16 |= 4u;
    }
  }

  if ( a3 == -1 )
  {
    return v16;
  }

  revents = fds[v17].revents;
  if ( (revents & 0x104) != 0 )
  {
    v16 |= 2u;
  }

  if ( (revents & 0x38) == 0 )
  {
    return v16;
  }
  else
  {
    return v16 | 4;
  }
}
