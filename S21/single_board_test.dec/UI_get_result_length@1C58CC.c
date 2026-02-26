int __fastcall UI_get_result_length(int a1, signed int a2)
{
  _DWORD *v4; // r0

  if ( a2 < 0 )
  {
    ERR_put_error(40, 119, 103, (int)"crypto/ui/ui_lib.c", 448);
  }
  else
  {
    if ( a2 < OPENSSL_sk_num(*(_DWORD *)(a1 + 4)) )
    {
      v4 = (_DWORD *)OPENSSL_sk_value(*(_DWORD **)(a1 + 4), a2);
      return UI_get_result_string_length(v4);
    }

    ERR_put_error(40, 119, 102, (int)"crypto/ui/ui_lib.c", 452);
  }

  return -1;
}
