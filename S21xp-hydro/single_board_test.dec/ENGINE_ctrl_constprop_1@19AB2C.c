unsigned int __fastcall ENGINE_ctrl_constprop_1(_DWORD *a1, char *a2)
{
  int v4; // r5
  int (__fastcall *v5)(_DWORD *, int); // r6

  if ( a1 )
  {
    CRYPTO_lock(9, 30, (int)"eng_ctrl.c", 186);
    v4 = a1[22];
    CRYPTO_lock(10, 30, (int)"eng_ctrl.c", 188);
    v5 = (int (__fastcall *)(_DWORD *, int))a1[16];
    if ( v4 <= 0 )
    {
      ERR_put_error(38, 142, 130, (int)"eng_ctrl.c", 191);
      return 0;
    }

    else if ( v5 )
    {
      if ( (a1[21] & 2) != 0 )
      {
        return v5(a1, 13);
      }
      else
      {
        return int_ctrl_helper_isra_0((int)a1, 13, 0, a2);
      }
    }
    else
    {
      ERR_put_error(38, 142, 120, (int)"eng_ctrl.c", 212);
      return -1;
    }
  }
  else
  {
    ERR_put_error(38, 142, 67, (int)"eng_ctrl.c", 183);
    return 0;
  }
}
