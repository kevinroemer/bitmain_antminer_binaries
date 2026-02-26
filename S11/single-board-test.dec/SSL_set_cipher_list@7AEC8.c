int __fastcall SSL_set_cipher_list(int a1, int a2)
{
  int result; // r0
  int v3; // r4

  result = ssl_create_cipher_list(**(_DWORD **)(a1 + 228), a1 + 116, a1 + 120, a2, *(_DWORD *)(a1 + 152));
  if ( result )
  {
    v3 = sk_num(result);
    result = 1;
    if ( !v3 )
    {
      ERR_put_error(20, 271, 185, "ssl_lib.c", 1389);
      return 0;
    }
  }

  return result;
}
