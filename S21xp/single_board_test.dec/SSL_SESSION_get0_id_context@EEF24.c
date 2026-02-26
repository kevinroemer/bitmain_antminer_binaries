int __fastcall SSL_SESSION_get0_id_context(int a1, _DWORD *a2)
{
  if ( a2 )
  {
    *a2 = *(_DWORD *)(a1 + 364);
  }

  return a1 + 368;
}
