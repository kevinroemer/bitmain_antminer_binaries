int __fastcall dtls1_handle_timeout(int a1)
{
  int v3; // r0
  unsigned int v4; // r3
  int rbio; // r0
  int v6; // r3
  unsigned int v7; // r2
  unsigned int v8; // r2
  int v9; // r0
  unsigned int v10; // r2
  int wbio; // r0
  unsigned int v12; // r0
  _DWORD v13[3]; // [sp+8h] [bp-Ch] BYREF

  if ( !dtls1_get_timeout(a1, (int)v13) || v13[0] > 0 || v13[1] > 0 )
  {
    return 0;
  }

  v3 = *(_DWORD *)(a1 + 92);
  v4 = (unsigned __int16)(2 * *(_WORD *)(v3 + 716));
  if ( v4 > 60 )
  {
    LOWORD(v4) = 60;
  }

  *(_WORD *)(v3 + 716) = v4;
  if ( !*(_DWORD *)(v3 + 708) && !*(_DWORD *)(v3 + 712) )
  {
    *(_WORD *)(v3 + 716) = 1;
  }

  gettimeofday((struct timeval *)(v3 + 708), nullptr);
  *(_DWORD *)(*(_DWORD *)(a1 + 92) + 708) += *(unsigned __int16 *)(*(_DWORD *)(a1 + 92) + 716);
  rbio = SSL_get_rbio(a1);
  BIO_ctrl(rbio, 45, 0, *(_DWORD *)(a1 + 92) + 708);
  v6 = *(_DWORD *)(a1 + 92);
  v7 = *(_DWORD *)(v6 + 704) + 1;
  *(_DWORD *)(v6 + 704) = v7;
  if ( v7 <= 2 )
  {
    goto LABEL_x3F8;
  }

  if ( (SSL_ctrl(a1, 32, 0, 0) & 0x1000) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 92);
    v10 = *(_DWORD *)(v6 + 704);
  }
  else
  {
    wbio = SSL_get_wbio(a1);
    v12 = BIO_ctrl(wbio, 47, 0, 0);
    v6 = *(_DWORD *)(a1 + 92);
    v10 = *(_DWORD *)(v6 + 704);
    if ( v12 < *(_DWORD *)(v6 + 604) )
    {
      *(_DWORD *)(v6 + 604) = v12;
    }
  }

  if ( v10 <= 12 )
  {
LABEL_x3F8:
    v8 = *(_DWORD *)(v6 + 696) + 1;
    if ( v8 > 2 )
    {
      v8 = 1;
    }

    *(_DWORD *)(v6 + 696) = v8;
    if ( *(_DWORD *)(a1 + 392) )
    {
      *(_DWORD *)(a1 + 392) = 0;
      return dtls1_heartbeat(a1);
    }
    else
    {
      if ( !*(_DWORD *)(v6 + 708) && !*(_DWORD *)(v6 + 712) )
      {
        *(_WORD *)(v6 + 716) = 1;
      }

      gettimeofday((struct timeval *)(v6 + 708), nullptr);
      *(_DWORD *)(*(_DWORD *)(a1 + 92) + 708) += *(unsigned __int16 *)(*(_DWORD *)(a1 + 92) + 716);
      v9 = SSL_get_rbio(a1);
      BIO_ctrl(v9, 45, 0, *(_DWORD *)(a1 + 92) + 708);
      return dtls1_retransmit_buffered_messages(a1);
    }
  }
  else
  {
    ERR_put_error(20, 316, 312, "d1_lib.c", 480);
    return -1;
  }
}
