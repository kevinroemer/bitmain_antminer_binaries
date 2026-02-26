int __fastcall dtls1_set_handshake_header(_DWORD *a1, int a2, int a3)
{
  int v4; // r6

  v4 = a3 + 12;
  dtls1_set_message_header(a1, *(_DWORD *)(a1[15] + 4));
  a1[18] = 0;
  a1[17] = v4;
  return dtls1_buffer_message(a1, 0);
}
