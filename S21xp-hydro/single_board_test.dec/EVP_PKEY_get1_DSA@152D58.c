int __fastcall EVP_PKEY_get1_DSA(_DWORD *a1)
{
  if ( *a1 == 116 )
  {
    DSA_up_ref(a1[5]);
    return a1[5];
  }
  else
  {
    ERR_put_error(6, 120, 129, (int)"p_lib.c", 299);
    return 0;
  }
}
