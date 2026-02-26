int check_chain()
{
  int axi_fpga; // [sp+0h] [bp+0h]
  unsigned __int8 i; // [sp+7h] [bp+7h]

  printf("\n--- %s\n", "check_chain");
  dword_145528 = 0;
  axi_fpga = read_axi_fpga(2);
  if ( axi_fpga == 1 || axi_fpga == 2 || axi_fpga == 4 || axi_fpga == 8 )
  {
    for ( i = 0; i <= 15u; ++i )
    {
      chain_info[2 * i] = 0;
      chain_info[2 * i + 1] = 0;
      if ( ((axi_fpga >> i) & 1) != 0 )
      {
        *((_DWORD *)&cgpu + i + 32957) = 1;
        ++dword_145528;
        gChain = i;
        gI2c = 0;
        chain_info[2 * i] = i;
        chain_info[2 * i + 1] = gI2c;
        printf("%s: gChain = %d, gI2c = %d\n", "check_chain", (unsigned __int8)gChain, (unsigned __int8)gI2c);
      }
      else
      {
        *((_DWORD *)&cgpu + i + 32957) = 0;
      }
    }

    return 0;
  }
  else
  {
    printf("%s: Test zhiju only support 1 plug, but now is 0x%08x\n", "check_chain", axi_fpga);
    return -1;
  }
}
