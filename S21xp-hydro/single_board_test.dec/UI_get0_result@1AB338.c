_DWORD *__fastcall UI_get0_result(int a1, signed int a2)
{
  _DWORD *result; // r0

  if ( a2 < 0 )
  {
    ERR_put_error(40, 107, 103, (int)"ui_lib.c", 442);
    return nullptr;
  }

  else if ( a2 >= sk_num(*(_DWORD *)(a1 + 4)) )
  {
    ERR_put_error(40, 107, 102, (int)"ui_lib.c", 446);
    return nullptr;
  }
  else
  {
    result = (_DWORD *)sk_value(*(_DWORD **)(a1 + 4), a2);
    if ( result )
    {
      if ( (unsigned int)(*result - 1) > 1 )
      {
        return nullptr;
      }
      else
      {
        return (_DWORD *)result[3];
      }
    }
  }

  return result;
}
