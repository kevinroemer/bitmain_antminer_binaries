int __fastcall tls_close_construct_packet(int a1, int a2, int a3)
{
  int v6; // [sp+4h] [bp-8h] BYREF

  if ( a3 != 257 && !WPACKET_close(a2) || !WPACKET_get_length(a2, &v6) || v6 < 0 )
  {
    return 0;
  }

  *(_DWORD *)(a1 + 116) = v6;
  *(_DWORD *)(a1 + 120) = 0;
  return 1;
}
