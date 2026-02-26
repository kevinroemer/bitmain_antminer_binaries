int __fastcall UI_ctrl(int a1, int a2, int a3)
{
  int result; // r0
  unsigned int v5; // r1
  unsigned int v6; // r1

  if ( a1 )
  {
    if ( a2 == 1 )
    {
      v5 = *(_DWORD *)(a1 + 20);
      result = (v5 >> 8) & 1;
      if ( a3 )
      {
        v6 = v5 | 0x100;
      }
      else
      {
        v6 = v5 & 0xFFFFFEFF;
      }

      *(_DWORD *)(a1 + 20) = v6;
    }

    else if ( a2 == 2 )
    {
      return *(_DWORD *)(a1 + 20) & 1;
    }
    else
    {
      ERR_put_error(40, 111, 106, (int)"ui_lib.c", 543);
      return -1;
    }
  }
  else
  {
    ERR_put_error(40, 111, 67, (int)"ui_lib.c", 525);
    return -1;
  }

  return result;
}
