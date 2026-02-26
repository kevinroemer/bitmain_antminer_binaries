void __cdecl set_reset_hashboard(int chainIndex, int resetBit)
{
  FILE *pFile; // [sp+14h] [bp+Ch]
  unsigned int resetFlag; // [sp+18h] [bp+10h]
  unsigned int ret; // [sp+1Ch] [bp+14h]
  unsigned int reta; // [sp+1Ch] [bp+14h]

  ret = axi_fpga_addr[13];
  resetFlag = 1 << chainIndex;
  if ( resetBit <= 0 )
  {
    reta = ~resetFlag & ret;
  }
  else
  {
    reta = resetFlag | ret;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set_reset_hashboard = 0x%08x\n", "zynq.c", 212, "set_reset_hashboard", reta);
    }

    fclose(pFile);
  }

  axi_fpga_addr[13] = reta;
}
