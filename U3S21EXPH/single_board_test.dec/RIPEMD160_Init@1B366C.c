int __fastcall RIPEMD160_Init(_DWORD *a1)
{
  memset(a1, 0, 96u);
  *a1 = 1732584193;
  a1[1] = -271733879;
  a1[2] = -1732584194;
  a1[3] = 271733878;
  a1[4] = -1009589776;
  return 1;
}
