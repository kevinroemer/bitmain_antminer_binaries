int __fastcall ssl3_handshake_write(int a1)
{
  return ssl3_do_write(a1, 22);
}
