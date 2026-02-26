int __fastcall cpy_utf8(unsigned int a1, int *a2)
{
  int v3; // r3

  v3 = *a2 + UTF8_putc((_BYTE *)*a2, 255, a1);
  *a2 = v3;
  return 1;
}
