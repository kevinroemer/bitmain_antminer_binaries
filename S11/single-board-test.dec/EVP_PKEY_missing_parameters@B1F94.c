int __fastcall EVP_PKEY_missing_parameters(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(a1 + 12);
  if ( v1 && (v1 = *(_DWORD *)(v1 + 64)) != 0 )
  {
    return ((int (*)(void))v1)();
  }
  else
  {
    return v1;
  }
}
