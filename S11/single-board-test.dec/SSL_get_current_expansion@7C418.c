int __fastcall SSL_get_current_expansion(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 136);
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
