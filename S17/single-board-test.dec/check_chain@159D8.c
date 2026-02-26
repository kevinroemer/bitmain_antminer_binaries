int check_chain()
{
  signed int axi_fpga; // r9
  int v1; // r4
  chain_info *v2; // r6
  unsigned int *chain_exist; // r5
  unsigned int v5; // r12

  printf("\n--- %s\n", "check_chain");
  cgpu.chain_num = 0;
  axi_fpga = read_axi_fpga(2u);
  v1 = (unsigned int)(axi_fpga - 1) > 1 && ((axi_fpga - 4) & 0xFFFFFFFB) != 0;
  if ( v1 )
  {
    printf("\n!!! %s: Test zhiju only support 1 plug, but now is 0x%08x\n", "check_chain", axi_fpga);
    return -1;
  }
  else
  {
    v2 = chain_info_0;
    chain_exist = cgpu.chain_exist;
    do
    {
      chain_info_0[v1].which_chain = 0;
      v2->which_i2c = 0;
      if ( ((axi_fpga >> v1) & 1) != 0 )
      {
        *chain_exist = 1;
        gI2c = 0;
        gChain = v1;
        v5 = cgpu.chain_num + 1;
        chain_info_0[v1].which_chain = v1;
        cgpu.chain_num = v5;
        printf("\n--- %s: gChain = %d, gI2c = %d\n", "check_chain", v1, 0);
      }
      else
      {
        *chain_exist = 0;
      }

      ++v1;
      ++v2;
      ++chain_exist;
    }
    while ( v1 != 4 );

    return 0;
  }
}
