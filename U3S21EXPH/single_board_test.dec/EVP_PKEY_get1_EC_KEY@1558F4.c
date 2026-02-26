int __fastcall EVP_PKEY_get1_EC_KEY(_DWORD *a1)
{
  if ( *a1 == 408 )
  {
    EC_KEY_up_ref(a1[5]);
    return a1[5];
  }
  else
  {
    ERR_put_error(6, 131, 142, (int)"p_lib.c", 320);
    return 0;
  }
}
