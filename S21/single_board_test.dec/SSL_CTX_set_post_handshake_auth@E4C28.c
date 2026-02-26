int __fastcall SSL_CTX_set_post_handshake_auth(int result, int a2)
{
  *(_DWORD *)(result + 588) = a2;
  return result;
}
