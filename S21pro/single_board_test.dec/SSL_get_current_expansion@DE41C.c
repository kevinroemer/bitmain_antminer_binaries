int __fastcall SSL_get_current_expansion(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 1000);
  if ( result )
  {
    return COMP_CTX_get_method();
  }

  return result;
}
