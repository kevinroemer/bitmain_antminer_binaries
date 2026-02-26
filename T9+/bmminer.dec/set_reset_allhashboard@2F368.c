void __fastcall set_reset_allhashboard(int resetBit)
{
  unsigned int v1; // r4
  unsigned int v2; // r4
  int v3; // r4
  char logstr[260]; // [sp+0h] [bp-104h] BYREF

  v1 = axi_fpga_addr[13];
  if ( resetBit <= 0 )
  {
    v2 = HIWORD(v1);
  }
  else
  {
    v2 = ~HIWORD(v1);
  }

  if ( resetBit <= 0 )
  {
    v3 = v2 << 16;
  }
  else
  {
    v3 = ~(v2 << 16);
  }

  sprintf(logstr, "set_reset_allhashboard = 0x%08x\n", v3);
  writeInitLogFile(logstr);
  axi_fpga_addr[13] = v3;
}
