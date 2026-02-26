int __fastcall aes_wrap_cipher(int a1, int a2, int a3, int a4)
{
  int v4; // r6

  v4 = *(_DWORD *)(a1 + 96);
  if ( !a3 )
  {
    return 0;
  }

  if ( !(a4 << 29) )
  {
    *(_DWORD *)(a1 + 8);
  }

  return -1;
}
