_DWORD *__fastcall Sha256_Onestep(_BYTE *a1, int a2, _BYTE *a3)
{
  _DWORD v7[26]; // [sp+10h] [bp+10h] BYREF

  Sha256_Init(v7);
  Sha256_Update(v7, a1, a2);
  return Sha256_Final((int)v7, a3);
}
