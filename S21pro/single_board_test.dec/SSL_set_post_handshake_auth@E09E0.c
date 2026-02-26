int __fastcall SSL_set_post_handshake_auth(int result, int a2)
{
  *(_DWORD *)(result + 1528) = a2;
  return result;
}
