int __fastcall RSA_generate_key_ex(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  if ( *(_DWORD *)(a1[2] + 52) )
  {
    return (*(int (**)(void))(a1[2] + 52))();
  }
  else
  {
    return RSA_generate_multi_prime_key(a1, a2, 2, a3, a4);
  }
}
