void __fastcall set_hcnt(unsigned int hcnt)
{
  unsigned int v1; // r10
  unsigned __int8 v2; // r6
  unsigned __int8 v3; // r9
  int v4; // r8
  unsigned __int8 v5; // r4
  int v6; // r0
  unsigned int v7; // r0
  int v8; // r2
  unsigned int v9; // [sp+0h] [bp-24h]
  char buf[12]; // [sp+8h] [bp-1Ch] BYREF
  unsigned int cmd_buf[4]; // [sp+14h] [bp-10h] BYREF

  v1 = HIBYTE(hcnt);
  v2 = hcnt;
  v3 = BYTE1(hcnt);
  v9 = (BYTE2(hcnt) << 16) | (HIBYTE(hcnt) << 24) | (unsigned __int8)hcnt | (BYTE1(hcnt) << 8);
  v4 = 0;
  memset(buf, 0, 9);
  v5 = BYTE2(hcnt);
  memset(cmd_buf, 0, 12);
  do
  {
    while ( dev->chain_exist[v4] != 1 || !opt_multi_version )
    {
      if ( ++v4 == 16 )
      {
        return;
      }
    }

    strcpy(buf, "X\t");
    buf[3] = 20;
    buf[4] = v1;
    buf[5] = v5;
    buf[6] = v3;
    buf[7] = v2;
    v6 = CRC5((unsigned __int8 *)buf, 64u);
    buf[8] = v6;
    cmd_buf[0] = 1476984852;
    cmd_buf[2] = v6 << 24;
    cmd_buf[1] = v9;
    set_BC_command_buffer(cmd_buf);
    v7 = get_BC_write_command();
    v8 = v4++ << 16;
    set_BC_write_command(v7 & 0xFFF0FFFF | v8 | 0x80800000);
  }
  while ( v4 != 16 );
}
