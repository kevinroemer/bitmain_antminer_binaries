void *__fastcall sha2(unsigned int *a1, int a2, _BYTE *a3)
{
  _DWORD s[58]; // [sp+10h] [bp+10h] BYREF

  sha2_starts(s);
  sha2_update(s, a1, a2);
  sha2_finish(s, a3);
  return memset(s, 0, sizeof(s));
}
