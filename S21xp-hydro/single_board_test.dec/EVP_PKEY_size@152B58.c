int __fastcall EVP_PKEY_size(int a1)
{
  int v1; // r3

  v1 = a1;
  if ( a1 && (v1 = *(_DWORD *)(a1 + 12)) != 0 && (v1 = *(_DWORD *)(v1 + 48)) != 0 )
  {
    return ((int (*)(void))v1)();
  }
  else
  {
    return v1;
  }
}
