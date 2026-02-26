int __fastcall SSL_get_current_compression(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 996);
  if ( result )
  {
    return COMP_CTX_get_method();
  }

  return result;
}
