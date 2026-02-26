int __fastcall ENGINE_set_id(_DWORD *a1, int a2)
{
  int v2; // r3

  if ( a2 )
  {
    v2 = 1;
    *a1 = a2;
  }
  else
  {
    ERR_put_error(38, 129, 67, (int)"eng_lib.c", 244);
    return 0;
  }

  return v2;
}
