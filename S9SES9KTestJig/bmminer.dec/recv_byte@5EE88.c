int __cdecl recv_byte(int sockd)
{
  char c; // [sp+Fh] [bp+Fh] BYREF

  if ( recv(sockd, &c, 1u, 0) == -1 )
  {
    return -1;
  }
  else
  {
    return (unsigned __int8)c;
  }
}
