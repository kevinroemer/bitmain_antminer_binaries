int __fastcall engine_unlocked_finish(_DWORD *a1, int a2)
{
  int v3; // r3
  int (*v4)(void); // r3
  int v5; // r5

  v3 = a1[23] - 1;
  a1[23] = v3;
  if ( v3 || (v4 = (int (*)(void))a1[15]) == nullptr )
  {
    v5 = 1;

LABEL_xA06:
    if ( !engine_free_util(a1, 0) )
    {
      v5 = 0;
      ERR_put_error(38, 191, 106, "eng_init.c", 120);
    }

    return v5;
  }

  if ( a2 )
  {
    CRYPTO_lock(10, 30, (int)"eng_init.c", 105);
    v5 = ((int (__fastcall *)(_DWORD *))a1[15])(a1);
    CRYPTO_lock(9, 30, (int)"eng_init.c", 108);
  }
  else
  {
    v5 = v4();
  }

  if ( v5 )
  {
    goto LABEL_xA06;
  }

  return v5;
}
