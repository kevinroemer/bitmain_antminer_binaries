int __fastcall OSSL_STORE_find(_DWORD *a1)
{
  int (__fastcall *v1)(_DWORD); // r3

  if ( a1[7] )
  {
    ERR_put_error(44, 131, 117, (int)"crypto/store/store_lib.c", 154);
  }
  else
  {
    v1 = *(int (__fastcall **)(_DWORD))(*a1 + 20);
    if ( v1 )
    {
      return v1(a1[1]);
    }

    ERR_put_error(44, 131, 118, (int)"crypto/store/store_lib.c", 159);
  }

  return 0;
}
