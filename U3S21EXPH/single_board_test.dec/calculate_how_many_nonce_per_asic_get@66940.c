uint32_t __cdecl calculate_how_many_nonce_per_asic_get(uint8_t which_asic, uint32_t core_number)
{
  uint32_t which_core; // [sp+8h] [bp+8h]
  uint32_t ret; // [sp+Ch] [bp+Ch]

  ret = 0;
  for ( which_core = 0; which_core < core_number; ++which_core )
  {
    ret += gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][which_core];
  }

  return ret;
}
