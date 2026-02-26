int __fastcall DSO_up_ref(int a1)
{
  if ( a1 )
  {
    CRYPTO_add_lock((_DWORD *)(a1 + 8), 1, 28, (int)"dso_lib.c", 185);
    return 1;
  }
  else
  {
    ERR_put_error(37, 114, 67, (int)"dso_lib.c", 181);
    return 0;
  }
}
