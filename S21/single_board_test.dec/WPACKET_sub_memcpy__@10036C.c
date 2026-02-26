bool __fastcall WPACKET_sub_memcpy__(_DWORD *a1, const void *a2, unsigned int a3, unsigned int a4)
{
  return WPACKET_start_sub_packet_len__(a1, a4) && WPACKET_memcpy((int)a1, a2, a3) && WPACKET_close(a1) != 0;
}
