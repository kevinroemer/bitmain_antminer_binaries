int __fastcall X509_set_proxy_flag(int result)
{
  *(_DWORD *)(result + 128) |= 1024u;
  return result;
}
