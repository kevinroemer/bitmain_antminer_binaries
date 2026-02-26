int __fastcall blake2b_set_lastblock(int a1)
{
  if ( *(_BYTE *)(a1 + 356) )
  {
    blake2b_set_lastnode(a1);
  }

  *(_DWORD *)(a1 + 80) = -1;
  *(_DWORD *)(a1 + 84) = -1;
  return 0;
}
