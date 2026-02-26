bool __fastcall cmd_ServerInfoFile(int a1)
{
  return !*(_DWORD *)(a1 + 12) || SSL_CTX_use_serverinfo_file() > 0;
}
