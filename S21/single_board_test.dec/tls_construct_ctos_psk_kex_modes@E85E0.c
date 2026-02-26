int __fastcall tls_construct_ctos_psk_kex_modes(int a1, int a2)
{
  int v4; // r7
  int v6; // r1
  int v7; // r1
  int v8; // r7

  v4 = *(_DWORD *)(a1 + 1260);
  if ( WPACKET_put_bytes__(a2, a2, 45, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_start_sub_packet_len__(a2, 1)
    && WPACKET_put_bytes__(a2, v6, 1, 0, 1)
    && ((v8 = v4 & 0x400) == 0 || WPACKET_put_bytes__(a2, v7, 0, 0, 1))
    && WPACKET_close(a2)
    && WPACKET_close(a2) )
  {
    if ( v8 )
    {
      *(_DWORD *)(a1 + 1444) = 3;
    }
    else
    {
      *(_DWORD *)(a1 + 1444) = 2;
    }

    return 1;
  }
  else
  {
    ossl_statem_fatal(a1, 80, 509, 68, "ssl/statem/extensions_clnt.c", 586);
    return 0;
  }
}
