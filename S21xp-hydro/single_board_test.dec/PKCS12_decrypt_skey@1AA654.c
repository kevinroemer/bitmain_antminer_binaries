int __fastcall PKCS12_decrypt_skey(int a1, int a2, int a3)
{
  return PKCS8_decrypt(*(_DWORD **)(a1 + 4), a2, a3);
}
