unsigned int __fastcall ENGINE_ctrl_constprop_2(_DWORD *a1, int a2, unsigned int a3)
{
  int v6; // r8
  int v7; // r5
  _BOOL4 v8; // r5

  if ( !a1 )
  {
    v8 = 0;
    ERR_put_error(38, 142, 67, (int)"eng_ctrl.c", 183);
    return v8;
  }

  CRYPTO_lock(9, 30, (int)"eng_ctrl.c", 186);
  v6 = a1[22];
  CRYPTO_lock(10, 30, (int)"eng_ctrl.c", 188);
  v7 = a1[16];
  v8 = v7 != 0;
  if ( v6 <= 0 )
  {
    ERR_put_error(38, 142, 130, (int)"eng_ctrl.c", 191);
    return 0;
  }

  if ( a2 == 10 )
  {
    return v8;
  }

  if ( a2 < 10 || a2 > 18 )
  {
    if ( v8 )
    {
      return ((int (__fastcall *)(_DWORD *, int, unsigned int))a1[16])(a1, a2, a3);
    }

    ERR_put_error(38, 142, 120, (int)"eng_ctrl.c", 225);
    return v8;
  }

  if ( !v8 )
  {
    ERR_put_error(38, 142, 120, (int)"eng_ctrl.c", 212);
    return -1;
  }

  if ( (a1[21] & 2) != 0 )
  {
    return ((int (__fastcall *)(_DWORD *, int, unsigned int))a1[16])(a1, a2, a3);
  }

  return int_ctrl_helper_isra_0((int)a1, a2, a3, nullptr);
}
