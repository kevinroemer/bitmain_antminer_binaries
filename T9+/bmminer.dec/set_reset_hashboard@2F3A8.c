void __fastcall set_reset_hashboard(int chainIndex, int resetBit)
{
  int v2; // r0
  unsigned int v3; // r3
  int v4; // r5
  char logstr[260]; // [sp+0h] [bp-104h] BYREF

  v2 = 1 << chainIndex;
  v3 = axi_fpga_addr[13];
  if ( resetBit <= 0 )
  {
    v4 = v3 & ~v2;
  }
  else
  {
    v4 = v2 | v3;
  }

  sprintf(logstr, "set_reset_hashboard = 0x%08x\n", v4);
  writeInitLogFile(logstr);
  axi_fpga_addr[13] = v4;
}
