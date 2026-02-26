int __fastcall out_utf8(unsigned int a1, int *a2)
{
  int v2; // r5
  int v4; // r5

  v2 = *a2;
  v4 = v2 + UTF8_putc(nullptr, -1, a1);
  *a2 = v4;
  return 1;
}
