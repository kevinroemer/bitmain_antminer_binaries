int __fastcall UI_get0_result(int a1, signed int a2)
{
  _DWORD *v4; // r0

  if ( a2 < 0 )
  {
    ERR_put_error(40, 107, 103, (int)"crypto/ui/ui_lib.c", 435);
  }
  else
  {
    if ( a2 < OPENSSL_sk_num(*(_DWORD *)(a1 + 4)) )
    {
      v4 = (_DWORD *)OPENSSL_sk_value(*(_DWORD **)(a1 + 4), a2);
      return UI_get0_result_string(v4);
    }

    ERR_put_error(40, 107, 102, (int)"crypto/ui/ui_lib.c", 439);
  }

  return 0;
}
