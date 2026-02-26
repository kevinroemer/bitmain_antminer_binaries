int __fastcall Curl_poll(struct pollfd *fds, nfds_t nfds, int a3)
{
  int v3; // r3
  struct pollfd *v7; // r4
  int fd; // t1
  int v10; // r4
  int v11; // r0
  int v12; // r6
  int v13; // r3
  nfds_t v14; // r7
  unsigned int v15; // r3
  int v16; // r2
  struct pollfd *v17; // r1
  __int16 revents; // r2
  bool v19; // zf
  __int16 v20; // r2
  int v21; // [sp+0h] [bp-10h] BYREF
  int v22; // [sp+4h] [bp-Ch]
  _DWORD v23[2]; // [sp+8h] [bp-8h] BYREF

  v3 = 0;
  v21 = 0;
  v22 = 0;
  if ( !fds || !nfds )
  {
    return Curl_wait_ms(a3);
  }

  if ( fds->fd == -1 )
  {
    v7 = fds;
    while ( ++v3 != nfds )
    {
      fd = v7[1].fd;
      ++v7;
      if ( fd != -1 )
      {
        goto LABEL_xC28;
      }
    }

    return Curl_wait_ms(a3);
  }

LABEL_xC28:
  if ( a3 > 0 )
  {
    v10 = a3;
    curlx_tvnow(&v21);
  }
  else
  {
    v10 = 0;
  }

  while ( 1 )
  {
    if ( a3 >= 0 )
    {
      if ( !a3 )
      {
        v10 = 0;
      }
    }
    else
    {
      v10 = -1;
    }

    v11 = poll(fds, nfds, v10);
    v12 = v11;
    if ( v11 != -1 )
    {
      break;
    }

    v13 = *_errno_location();
    if ( v13 && (Curl_ack_eintr || v13 != 4) )
    {
      return v12;
    }

    if ( a3 > 0 )
    {
      curlx_tvnow(v23);
      v10 = a3 - curlx_tvdiff(v23[0], v23[1], v21, v22);
      if ( v10 <= 0 )
      {
        return 0;
      }
    }
  }

  if ( v11 < 0 )
  {
    return -1;
  }

  if ( !v11 )
  {
    return 0;
  }

  v14 = 8 * nfds;
  v15 = 0;
  do
  {
    v16 = fds[v15 / 8].fd;
    v17 = &fds[v15 / 8];
    v15 += 8;
    if ( v16 != -1 )
    {
      revents = v17->revents;
      if ( (revents & 0x10) != 0 )
      {
        revents |= 1u;
        v17->revents = revents;
      }

      v19 = (revents & 8) == 0;
      v20 = revents | 5;
      if ( !v19 )
      {
        v17->revents = v20;
      }
    }
  }
  while ( v15 != v14 );

  return v12;
}
