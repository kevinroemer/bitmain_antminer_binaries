bool __fastcall ENGINE_cmd_is_executable(_DWORD *a1, unsigned int a2)
{
  signed int v2; // r0

  v2 = ENGINE_ctrl_constprop_2(a1, 18, a2);
  if ( v2 >= 0 )
  {
    return (v2 & 7) != 0;
  }

  ERR_put_error(38, 170, 138, (int)"eng_ctrl.c", 237);
  return 0;
}
