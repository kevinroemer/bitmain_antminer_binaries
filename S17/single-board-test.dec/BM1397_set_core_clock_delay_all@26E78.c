void __fastcall BM1397_set_core_clock_delay_all(
        unsigned __int8 which_chain,
        unsigned __int8 which_asic,
        unsigned __int8 reg_data,
        unsigned __int8 mode)
{
  unsigned __int8 v4; // r4

  v4 = mode;
  if ( mode )
  {
    v4 = 1;
  }

  BM1397_set_config(which_chain, which_asic, 0, reg_data | 0x80008000, v4);
  j_usleep(5000u);
}
