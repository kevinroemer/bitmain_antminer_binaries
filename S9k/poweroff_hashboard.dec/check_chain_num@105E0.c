int check_chain_num()
{
  int v2; // [sp+4h] [bp+4h]
  int v3; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  v3 = 0;
  v2 = *(_DWORD *)(axi_fpga_addr + 8);
  if ( v2 < 0 )
  {
    return 0;
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( ((v2 >> i) & 1) != 0 )
    {
      chain_list[i] = 1;
      printf("chain[%d] ", i);
      ++v3;
    }
    else
    {
      chain_list[i] = 0;
    }
  }

  printf("found, %d chain total\n", v3);
  return v3;
}
