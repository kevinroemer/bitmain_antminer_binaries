int __fastcall SSL_SESSION_get_time(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 172);
  }

  return result;
}
