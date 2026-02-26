int __fastcall gost_imit_ctrl(int a1, int a2, int a3, unsigned __int8 *a4)
{
  if ( a2 == 4099 )
  {
    *(_DWORD *)a4 = 32;
    return 1;
  }

  else if ( a2 == 4100 )
  {
    if ( a3 == 32 )
    {
      gost_key(*(int **)(a1 + 12), a4);
      *(_DWORD *)(*(_DWORD *)(a1 + 12) + 4156) = 1;
      return 1;
    }
    else
    {
      ERR_GOST_error(114, 111, (int)"gost_crypt.c", 597);
      return 0;
    }
  }
  else
  {
    return 0;
  }
}
