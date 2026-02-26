int __fastcall write_register(char a1, int a2)
{
  _BYTE v3[4]; // [sp+8h] [bp+8h] BYREF
  int v4; // [sp+Ch] [bp+Ch]

  v3[1] = 1;
  v3[0] = 0;
  v3[2] = a1;
  v4 = a2;
  return midd_ioctl(g_chain[0], 1, (int)v3);
}
