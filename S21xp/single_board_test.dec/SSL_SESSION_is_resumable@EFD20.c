bool __fastcall SSL_SESSION_is_resumable(_DWORD *a1)
{
  if ( a1[102] )
  {
    return 0;
  }

  if ( a1[82] )
  {
    return 1;
  }

  return a1[117] != 0;
}
