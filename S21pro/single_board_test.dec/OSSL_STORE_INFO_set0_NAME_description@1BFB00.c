int __fastcall OSSL_STORE_INFO_set0_NAME_description(_DWORD *a1, int a2)
{
  if ( *a1 == 1 )
  {
    a1[2] = a2;
    return 1;
  }
  else
  {
    ERR_put_error(44, 134, 7, (int)"crypto/store/store_lib.c", 270);
    return 0;
  }
}
