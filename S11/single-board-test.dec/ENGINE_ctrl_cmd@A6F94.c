bool __fastcall ENGINE_ctrl_cmd(_DWORD *a1, char *a2, unsigned int a3, char *a4, int a5, int a6)
{
  bool v6; // zf
  _DWORD *v9; // r4

  v6 = a1 == nullptr;
  if ( a1 )
  {
    v6 = a2 == nullptr;
  }

  v9 = a1;
  if ( v6 )
  {
    ERR_put_error(38, 178, 67, "eng_ctrl.c", 253);
    return 0;
  }

  else if ( a1[16] && (a1 = (_DWORD *)ENGINE_ctrl_constprop_1(a1, a2), (int)a1 > 0) )
  {
    return ENGINE_ctrl(v9, (int)a1, a3, a4, a5) > 0;
  }

  else if ( a6 )
  {
    ERR_clear_error(a1);
    return 1;
  }
  else
  {
    ERR_put_error(38, 178, 137, "eng_ctrl.c", 272);
    return 0;
  }
}
