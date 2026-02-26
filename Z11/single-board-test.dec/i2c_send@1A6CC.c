int __fastcall i2c_send(unsigned __int8 a1, char a2, char a3, char a4, char a5)
{
  _BYTE v6[4]; // [sp+Ch] [bp+Ch] BYREF
  int v7; // [sp+10h] [bp+10h]
  int v8; // [sp+14h] [bp+14h]

  HIBYTE(v8) = HIBYTE(g_general_i2c_command);
  BYTE2(v8) = (2 * (a3 & 0x7F)) | 1;
  BYTE1(v8) = a4;
  LOBYTE(v8) = a5;
  v6[1] = 0;
  v6[0] = a2;
  v6[2] = 32;
  v7 = v8;
  return midd_ioctl(g_chain[8 * a1], 1, (int)v6);
}
