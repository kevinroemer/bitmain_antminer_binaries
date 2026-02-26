size_t __fastcall ENGINE_ctrl(_DWORD *a1, int a2, unsigned int a3, const void *a4, int a5)
{
  int v9; // r8
  int v10; // r5
  _BOOL4 v11; // r5

  if ( !a1 )
  {
    v11 = 0;
    ERR_put_error(38, 142, 67, (int)"eng_ctrl.c", 183);
    return v11;
  }

  CRYPTO_lock(9, 30, (int)"eng_ctrl.c", 186);
  v9 = a1[22];
  CRYPTO_lock(10, 30, (int)"eng_ctrl.c", 188);
  v10 = a1[16];
  v11 = v10 != 0;
  if ( v9 <= 0 )
  {
    ERR_put_error(38, 142, 130, (int)"eng_ctrl.c", 191);
    return 0;
  }

  if ( a2 == 10 )
  {
    return v11;
  }

  if ( a2 < 10 || a2 > 18 )
  {
    if ( v11 )
    {
      return ((int (__fastcall *)(_DWORD *, int, unsigned int, const void *, int))a1[16])(a1, a2, a3, a4, a5);
    }

    ERR_put_error(38, 142, 120, (int)"eng_ctrl.c", 225);
    return v11;
  }

  if ( !v11 )
  {
    ERR_put_error(38, 142, 120, (int)"eng_ctrl.c", 212);
    return -1;
  }

  if ( (a1[21] & 2) != 0 )
  {
    return ((int (__fastcall *)(_DWORD *, int, unsigned int, const void *, int))a1[16])(a1, a2, a3, a4, a5);
  }

  return int_ctrl_helper_isra_0((int)a1, a2, a3, a4);
}
