int __fastcall recv_byte(int sockd)
{
  int result; // r0
  char c[5]; // [sp+7h] [bp-5h] BYREF

  result = recv(sockd, c, 1u, 0);
  if ( result != -1 )
  {
    return (unsigned __int8)c[0];
  }

  return result;
}
