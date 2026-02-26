int __fastcall DSO_get_filename(int a1)
{
  if ( a1 )
  {
    return *(_DWORD *)(a1 + 32);
  }

  ERR_put_error(37, 127, 67, (int)"dso_lib.c", 337);
  return 0;
}
