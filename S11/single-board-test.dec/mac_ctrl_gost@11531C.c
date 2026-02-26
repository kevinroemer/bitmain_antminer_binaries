int __fastcall mac_ctrl_gost(int a1, int a2, int a3, _DWORD *a4)
{
  if ( a2 != 3 )
  {
    return -2;
  }

  *a4 = 815;
  return 2;
}
