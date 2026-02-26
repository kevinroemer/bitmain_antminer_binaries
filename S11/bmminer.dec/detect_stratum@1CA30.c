int __fastcall detect_stratum(int a1, const char *a2)
{
  int sockaddr; // r5
  char *v6; // r0
  int v7; // r3

  sockaddr = extract_sockaddr(a2, a1 + 600, a1 + 584);
  if ( !sockaddr )
  {
    return sockaddr;
  }

  if ( strncasecmp(a2, "stratum+tcp://", 14u) )
  {
    return 0;
  }

  v6 = _strdup(a2);
  v7 = *(_DWORD *)(a1 + 600);
  *(_DWORD *)(a1 + 164) = v6;
  *(_BYTE *)(a1 + 640) = 1;
  *(_DWORD *)(a1 + 576) = v7;
  return sockaddr;
}
