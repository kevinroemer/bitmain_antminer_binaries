int __fastcall SSL_CTX_get0_privatekey(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 192);
  if ( result )
  {
    return *(_DWORD *)(*(_DWORD *)result + 4);
  }

  return result;
}
