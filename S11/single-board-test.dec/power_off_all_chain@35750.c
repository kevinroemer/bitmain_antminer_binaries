int power_off_all_chain()
{
  int result; // r0
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i < total_exist_chain_num; ++i )
  {
    result = disable_pic_dac(exist_chain[i]);
  }

  return result;
}
