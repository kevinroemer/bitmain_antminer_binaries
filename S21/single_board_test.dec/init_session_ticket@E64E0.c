int __fastcall init_session_ticket(int a1)
{
  if ( !*(_DWORD *)(a1 + 28) )
  {
    *(_DWORD *)(a1 + 1372) = 0;
  }

  return 1;
}
