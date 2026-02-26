int __fastcall SSL_get_servername_type(_DWORD *a1)
{
  return -(SSL_get_servername(a1, 0) == nullptr);
}
