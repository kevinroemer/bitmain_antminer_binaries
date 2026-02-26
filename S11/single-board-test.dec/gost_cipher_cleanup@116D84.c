int __fastcall gost_cipher_cleanup(int a1)
{
  gost_destroy((_DWORD *)(*(_DWORD *)(a1 + 96) + 12));
  *(_DWORD *)(a1 + 84) = 0;
  return 1;
}
