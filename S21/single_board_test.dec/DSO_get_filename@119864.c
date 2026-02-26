int __fastcall DSO_get_filename(int a1)
{
  if ( a1 )
  {
    return *(_DWORD *)(a1 + 28);
  }

  ERR_put_error(37, 127, 67, "crypto/dso/dso_lib.c", 234);
  return 0;
}
