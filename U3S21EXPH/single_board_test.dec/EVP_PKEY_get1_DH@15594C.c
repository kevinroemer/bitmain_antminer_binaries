int __fastcall EVP_PKEY_get1_DH(_DWORD *a1)
{
  bool v2; // zf

  v2 = *a1 == 920;
  if ( *a1 != 920 )
  {
    v2 = *a1 == 28;
  }

  if ( v2 )
  {
    DH_up_ref(a1[5]);
    return a1[5];
  }
  else
  {
    ERR_put_error(6, 119, 128, (int)"p_lib.c", 341);
    return 0;
  }
}
