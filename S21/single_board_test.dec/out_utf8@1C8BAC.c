int __fastcall out_utf8(unsigned int a1, _DWORD *a2)
{
  int v3; // r3

  v3 = *a2 + UTF8_putc(nullptr, -1, a1);
  *a2 = v3;
  return 1;
}
