int __fastcall rsa_pkey_check(int a1)
{
  return RSA_check_key_ex(*(_DWORD *)(a1 + 24), 0);
}
