void __cdecl update_middle_offset(int chain, int temp_id)
{
  check_reg_temp(17u, 1u, 1u, dev->TempChipAddr[chain][temp_id], chain);
}
