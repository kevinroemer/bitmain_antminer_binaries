int __fastcall read_register(int a1, char a2, char a3, char a4)
{
  _BYTE v5[4]; // [sp+10h] [bp+10h] BYREF
  int v6; // [sp+14h] [bp+14h]

  v5[1] = a2;
  v5[0] = a3;
  v5[2] = a4;
  v6 = 0;
  return midd_ioctl(g_chain[8 * a1], 0, (int)v5);
}
