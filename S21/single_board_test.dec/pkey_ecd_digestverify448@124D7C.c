int __fastcall pkey_ecd_digestverify448(int a1, int a2, int a3, int a4, int a5)
{
  int v8; // r0

  v8 = EVP_MD_CTX_pkey_ctx();
  if ( a3 == 114 )
  {
    return ED448_verify(a4, a5, a2, *(_DWORD *)(*(_DWORD *)(v8 + 8) + 24), 0, 0);
  }
  else
  {
    return 0;
  }
}
