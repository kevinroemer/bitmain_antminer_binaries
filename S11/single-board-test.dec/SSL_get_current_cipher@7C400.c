int __fastcall SSL_get_current_cipher(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 192);
  if ( result )
  {
    return *(_DWORD *)(result + 180);
  }

  return result;
}
