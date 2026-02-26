int __fastcall pkey_ecd_digestverify25519(int a1, int a2, int a3, int a4, int a5)
{
  int v8; // r0

  v8 = EVP_MD_CTX_pkey_ctx();
  if ( a3 == 64 )
  {
    return ED25519_verify(a4, a5, a2, *(_DWORD *)(*(_DWORD *)(v8 + 8) + 24));
  }
  else
  {
    return 0;
  }
}
