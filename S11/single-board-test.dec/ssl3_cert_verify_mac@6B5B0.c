int __fastcall ssl3_cert_verify_mac(int a1, int a2, int a3)
{
  return ssl3_handshake_mac(a1, a2, 0, 0, a3);
}
