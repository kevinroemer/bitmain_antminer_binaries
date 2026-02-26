int __fastcall init_srtp(int a1)
{
  if ( *(_DWORD *)(a1 + 28) )
  {
    *(_DWORD *)(a1 + 1512) = 0;
  }

  return 1;
}
