int __fastcall tftp_connect(_DWORD **a1, _BYTE *a2)
{
  _DWORD *v4; // r0
  int v5; // r4
  int v6; // r6
  int v7; // r2
  _DWORD *v8; // r2
  void *v10; // r0
  int *v11; // r0
  int v12; // r4
  char *v13; // r0
  void *v14; // r0

  v4 = Curl_ccalloc(1u, 336u);
  v5 = (int)v4;
  a1[240] = v4;
  if ( !v4 )
  {
    return 27;
  }

  v6 = (*a1)[132];
  if ( v6 )
  {
    if ( (unsigned int)(v6 - 8) > 65456 )
    {
      return 71;
    }
  }
  else
  {
    v6 = 512;
  }

  if ( !v4[82] )
  {
    v10 = Curl_ccalloc(1u, v6 + 4);
    *(_DWORD *)(v5 + 328) = v10;
    if ( !v10 )
    {
      return 27;
    }
  }

  if ( !*(_DWORD *)(v5 + 332) )
  {
    v14 = Curl_ccalloc(1u, v6 + 4);
    *(_DWORD *)(v5 + 332) = v14;
    if ( !v14 )
    {
      return 27;
    }
  }

  v7 = a1[19][1];
  *((_BYTE *)a1 + 493) = 1;
  *(_DWORD *)(v5 + 16) = a1;
  *(_WORD *)(v5 + 52) = v7;
  v8 = a1[85];
  *(_DWORD *)(v5 + 8) = -100;
  *(_DWORD *)(v5 + 324) = v6;
  *(_DWORD *)(v5 + 20) = v8;
  *(_DWORD *)v5 = 0;
  *(_DWORD *)(v5 + 320) = 512;
  tftp_set_timeouts(v5);
  if ( *((_BYTE *)a1 + 515) )
  {
LABEL_x21E:
    Curl_pgrsStartNow(*a1);
    *a2 = 1;
    return 0;
  }

  if ( !bind(*(_DWORD *)(v5 + 20), (const struct sockaddr *)(v5 + 52), a1[19][4]) )
  {
    *((_BYTE *)a1 + 515) = 1;
    goto LABEL_x21E;
  }

  v11 = _errno_location();
  v12 = (int)*a1;
  v13 = Curl_strerror((int)a1, *v11);
  Curl_failf(v12, "bind() failed; %s", v13);
  return 7;
}
