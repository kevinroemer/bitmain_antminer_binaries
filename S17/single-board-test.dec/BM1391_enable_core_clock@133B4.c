void __fastcall BM1391_enable_core_clock(
        unsigned __int8 which_chain,
        unsigned __int8 which_asic,
        unsigned __int8 core_id,
        unsigned __int8 mode)
{
  unsigned __int8 v4; // r4

  v4 = mode;
  if ( mode )
  {
    v4 = 1;
  }

  BM1391_set_config(which_chain, which_asic, 60u, (core_id << 16) | 0xBCAA, v4);
  j_usleep(5000u);
}
