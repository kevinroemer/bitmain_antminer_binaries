bool __fastcall ENGINE_ctrl_cmd(_DWORD *a1, const void *a2, unsigned int a3, const void *a4, int a5, int a6)
{
  bool v6; // zf
  signed int v10; // r1

  v6 = a1 == nullptr;
  if ( a1 )
  {
    v6 = a2 == nullptr;
  }

  if ( v6 )
  {
    ERR_put_error(38, 178, 67, (int)"eng_ctrl.c", 253);
    return 0;
  }

  else if ( a1[16] && (v10 = ENGINE_ctrl_constprop_1(a1, a2), v10 > 0) )
  {
    return (int)ENGINE_ctrl(a1, v10, a3, a4, a5) > 0;
  }

  else if ( a6 )
  {
    ERR_clear_error();
    return 1;
  }
  else
  {
    ERR_put_error(38, 178, 137, (int)"eng_ctrl.c", 272);
    return 0;
  }
}
