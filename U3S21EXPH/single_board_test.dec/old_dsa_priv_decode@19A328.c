int __fastcall old_dsa_priv_decode(_DWORD *a1, int a2, int a3)
{
  int v4; // r4

  v4 = d2i_DSAPrivateKey(0, a2, a3);
  if ( v4 )
  {
    EVP_PKEY_assign(a1, 116, v4);
    return 1;
  }
  else
  {
    ERR_put_error(10, 122, 10, (int)"dsa_ameth.c", 516);
    return 0;
  }
}
