int __fastcall file_ctrl_0(int a1, int a2, int **a3)
{
  int v3; // r3

  if ( a2 != 1 )
  {
    return 1;
  }

  v3 = **a3;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      *(_DWORD *)(a1 + 8) |= 1u;
      return 1;
    }
    else
    {
      ERR_put_error(44, 129, 7, (int)"crypto/store/loader_file.c", 950);
      return 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 8) &= ~1u;
    return 1;
  }
}
