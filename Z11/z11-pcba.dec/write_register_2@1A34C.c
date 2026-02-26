int __fastcall write_register_2(int a1, char a2, char a3, char a4, int a5)
{
  _BYTE v6[4]; // [sp+10h] [bp+10h] BYREF
  int v7; // [sp+14h] [bp+14h]

  v6[1] = a2;
  v6[0] = a3;
  v6[2] = a4;
  v7 = a5;
  return midd_ioctl(g_chain[8 * a1], 1, (int)v6);
}
