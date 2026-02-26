int __fastcall ecd_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  if ( a2 != 3 )
  {
    return -2;
  }

  *a4 = 0;
  return 2;
}
