int __fastcall ENGINE_set_name(int a1, int a2)
{
  int v2; // r3

  if ( a2 )
  {
    v2 = 1;
    *(_DWORD *)(a1 + 4) = a2;
  }
  else
  {
    ERR_put_error(38, 130, 67, (int)"eng_lib.c", 254);
    return 0;
  }

  return v2;
}
