int __fastcall SSL_SESSION_set_protocol_version(_DWORD *a1, int a2)
{
  *a1 = a2;
  return 1;
}
