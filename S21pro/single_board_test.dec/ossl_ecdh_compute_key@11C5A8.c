int __fastcall ossl_ecdh_compute_key(int a1, int a2, int a3, int a4)
{
  if ( *(_DWORD *)(**(_DWORD **)(a4 + 12) + 196) )
  {
    return (*(int (**)(void))(**(_DWORD **)(a4 + 12) + 196))();
  }

  ERR_put_error(16, 247, 160, "crypto/ec/ecdh_ossl.c", 26);
  return 0;
}
