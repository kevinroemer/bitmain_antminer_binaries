int32_t __fastcall set_chain_asic_synopsys_temp(
        uint8_t which_chain,
        uint32_t which_asic_address,
        bool ts_soft_rstn,
        bool ts_cload,
        bool run_en,
        bool ts_pd)
{
  int v6; // r4
  unsigned int v7; // r4
  unsigned int v8; // r4
  uint32_t v9; // r4

  v6 = 131072;
  if ( !ts_soft_rstn )
  {
    v6 = 0;
  }

  if ( ts_cload )
  {
    v7 = v6 | 0x1000000;
  }
  else
  {
    v7 = v6 & 0xFEFFFFFF;
  }

  if ( !run_en )
  {
    v8 = v7 & 0xEFFFFFFF;
    if ( !ts_pd )
    {
      goto LABEL_x600;
    }

LABEL_x61A:
    v9 = v8 | 0x80000000;
    return send_set_config_command(which_chain, 1u, which_asic_address, 176u, v9);
  }

  v8 = v7 | 0x10000000;
  if ( ts_pd )
  {
    goto LABEL_x61A;
  }

LABEL_x600:
  v9 = v8 & 0x7FFFFFFF | (ts_pd << 31);
  return send_set_config_command(which_chain, 1u, which_asic_address, 176u, v9);
}
