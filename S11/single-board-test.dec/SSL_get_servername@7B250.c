int __fastcall SSL_get_servername(int a1, int a2)
{
  int v2; // r3
  int result; // r0

  if ( a2 )
  {
    return 0;
  }

  v2 = *(_DWORD *)(a1 + 192);
  result = *(_DWORD *)(a1 + 288);
  if ( v2 )
  {
    if ( !result )
    {
      return *(_DWORD *)(v2 + 208);
    }
  }

  return result;
}
