int check_chain_num()
{
  int ret; // [sp+4h] [bp+4h]
  int chain_num; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  chain_num = 0;
  ret = axi_fpga_addr[2];
  if ( ret < 0 )
  {
    return 0;
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( ((ret >> i) & 1) != 0 )
    {
      chain_list[i] = 1;
      printf("chain[%d] ", i);
      ++chain_num;
    }
    else
    {
      chain_list[i] = 0;
    }
  }

  printf("found, %d chain total\n", chain_num);
  return chain_num;
}
