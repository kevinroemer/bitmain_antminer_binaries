int __fastcall Camellia_decrypt(int a1, int a2, int a3)
{
  return Camellia_DecryptBlock_Rounds(*(_DWORD *)(a3 + 272), a1, a3, a2);
}
