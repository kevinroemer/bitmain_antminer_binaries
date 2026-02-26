int __fastcall RSA_verify(char *a1, const void *a2, size_t a3, int a4, int a5, int a6)
{
  int (__fastcall *v6)(char *, const void *); // r5

  if ( (*(_DWORD *)(a6 + 60) & 0x40) != 0
    && (v6 = *(int (__fastcall **)(char *, const void *))(*(_DWORD *)(a6 + 8) + 48)) != nullptr )
  {
    return v6(a1, a2);
  }
  else
  {
    return int_rsa_verify(a1, a2, a3, nullptr, nullptr, a4, a5, a6);
  }
}
