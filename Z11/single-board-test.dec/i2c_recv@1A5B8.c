int __fastcall i2c_recv(unsigned __int8 a1, unsigned __int8 a2, char a3, char a4, _DWORD *a5)
{
  int v11; // [sp+8h] [bp+8h]
  _BYTE v12[4]; // [sp+Ch] [bp+Ch] BYREF
  int v13; // [sp+10h] [bp+10h]
  unsigned __int8 v14; // [sp+18h] [bp+18h] BYREF
  char v15; // [sp+19h] [bp+19h]
  char v16; // [sp+1Ah] [bp+1Ah]
  int v17; // [sp+1Ch] [bp+1Ch]

  if ( i2c_status(a1, a2) )
  {
    return -1;
  }

  LOBYTE(v11) = g_general_i2c_command;
  HIBYTE(v11) = HIBYTE(g_general_i2c_command) | 1;
  BYTE2(v11) = 2 * (a3 & 0x7F);
  BYTE1(v11) = a4;
  v15 = 0;
  v14 = a2;
  v16 = 32;
  v17 = v11;
  midd_ioctl(g_chain[8 * a1], 1, (int)&v14);
  usleep(200000u);
  if ( i2c_status(a1, a2) )
  {
    return -1;
  }

  v15 = 0;
  v14 = a2;
  v16 = 32;
  midd_ioctl(g_chain[8 * a1], 0, (int)&v14);
  v12[0] = a1;
  v12[1] = a2;
  v12[2] = 32;
  if ( read_reg_item(v12, 500) <= 0 )
  {
    return -1;
  }

  *a5 = v13;
  return 0;
}
