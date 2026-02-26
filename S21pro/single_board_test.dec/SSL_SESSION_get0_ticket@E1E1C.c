int __fastcall SSL_SESSION_get0_ticket(int result, _DWORD *a2, _DWORD *a3)
{
  *a3 = *(_DWORD *)(result + 468);
  if ( a2 )
  {
    *a2 = *(_DWORD *)(result + 464);
  }

  return result;
}
