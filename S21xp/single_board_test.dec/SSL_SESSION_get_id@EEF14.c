int __fastcall SSL_SESSION_get_id(int a1, _DWORD *a2)
{
  if ( a2 )
  {
    *a2 = *(_DWORD *)(a1 + 328);
  }

  return a1 + 332;
}
