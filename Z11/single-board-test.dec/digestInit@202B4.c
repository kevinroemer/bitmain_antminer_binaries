int __fastcall digestInit(void *a1, int a2, int a3)
{
  _DWORD s[16]; // [sp+10h] [bp+10h] BYREF

  memset(s, 0, sizeof(s));
  HIWORD(s[0]) = 257;
  LOBYTE(s[0]) = a2 * (512 / a2) / 8;
  zcashPerson(&s[12], a2, a3);
  return blake2b_init_param(a1, (int)s);
}
