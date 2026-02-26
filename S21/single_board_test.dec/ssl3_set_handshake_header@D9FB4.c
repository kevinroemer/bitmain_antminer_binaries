int __fastcall ssl3_set_handshake_header(int a1, int a2, int a3)
{
  int result; // r0

  if ( a3 == 257 )
  {
    return 1;
  }

  result = WPACKET_put_bytes__(a2, 1, a3, a3 >> 31, 1);
  if ( result )
  {
    return WPACKET_start_sub_packet_len__(a2, 3) != 0;
  }

  return result;
}
