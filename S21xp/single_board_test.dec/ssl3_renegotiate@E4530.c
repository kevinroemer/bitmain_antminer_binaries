int __fastcall ssl3_renegotiate(int a1)
{
  if ( *(_DWORD *)(a1 + 24) )
  {
    *(_DWORD *)(*(_DWORD *)(a1 + 124) + 240) = 1;
  }

  return 1;
}
