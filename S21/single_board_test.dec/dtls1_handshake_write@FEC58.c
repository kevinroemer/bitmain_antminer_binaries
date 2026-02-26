int __fastcall dtls1_handshake_write(_DWORD *a1)
{
  return dtls1_do_write(a1, 22);
}
