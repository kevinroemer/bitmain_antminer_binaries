int __fastcall ssl3_renegotiate(int a1)
{
  _DWORD *v1; // r3

  if ( !*(_DWORD *)(a1 + 32) )
  {
    return 1;
  }

  v1 = *(_DWORD **)(a1 + 88);
  if ( (*v1 & 1) != 0 )
  {
    return 0;
  }

  v1[101] = 1;
  return 1;
}
