bool __fastcall isip(char *cp)
{
  _BYTE buf[4]; // [sp+4h] [bp-14h] BYREF
  _BYTE v4[16]; // [sp+8h] [bp-10h] BYREF

  return inet_pton(2, cp, buf) || inet_pton(10, cp, v4) != 0;
}
