int __fastcall Camellia_encrypt(int a1, int a2, int a3)
{
  return Camellia_EncryptBlock_Rounds(*(_DWORD *)(a3 + 272), a1, a3, a2);
}
