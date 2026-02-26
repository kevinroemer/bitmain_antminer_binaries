int __fastcall SSL_SESSION_set_time(int result, int a2)
{
  if ( result )
  {
    *(_DWORD *)(result + 172) = a2;
    return a2;
  }

  return result;
}
