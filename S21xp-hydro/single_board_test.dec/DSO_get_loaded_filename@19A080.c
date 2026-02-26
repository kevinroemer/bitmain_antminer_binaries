int __fastcall DSO_get_loaded_filename(int a1)
{
  if ( a1 )
  {
    return *(_DWORD *)(a1 + 36);
  }

  ERR_put_error(37, 128, 67, (int)"dso_lib.c", 419);
  return 0;
}
