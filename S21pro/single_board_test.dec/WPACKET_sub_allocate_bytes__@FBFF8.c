bool __fastcall WPACKET_sub_allocate_bytes__(_DWORD *a1, unsigned int a2, int *a3, unsigned int a4)
{
  return WPACKET_start_sub_packet_len__(a1, a4) && WPACKET_allocate_bytes((int)a1, a2, a3) && WPACKET_close(a1) != 0;
}
