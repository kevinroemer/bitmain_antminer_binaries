int __fastcall ssl3_pending(int a1)
{
  int v1; // r3

  if ( *(_DWORD *)(a1 + 56) != 241 && (v1 = *(_DWORD *)(a1 + 88), *(_DWORD *)(v1 + 268) == 23) )
  {
    return *(_DWORD *)(v1 + 272);
  }
  else
  {
    return 0;
  }
}
