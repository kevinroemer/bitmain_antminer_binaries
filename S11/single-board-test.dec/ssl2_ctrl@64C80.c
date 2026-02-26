int __fastcall ssl2_ctrl(int a1, int a2, int a3, char *a4)
{
  if ( a2 == 8 )
  {
    return *(_DWORD *)(a1 + 108);
  }

  if ( a2 == 119 )
  {
    return ssl3_ctrl(a1, 119, a3, a4);
  }

  return 0;
}
