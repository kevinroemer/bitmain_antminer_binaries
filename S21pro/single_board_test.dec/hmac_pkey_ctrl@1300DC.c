int __fastcall hmac_pkey_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  if ( a2 != 3 )
  {
    return -2;
  }

  *a4 = 672;
  return 1;
}
