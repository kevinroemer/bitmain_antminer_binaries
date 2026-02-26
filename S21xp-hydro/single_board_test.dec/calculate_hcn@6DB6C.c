uint32_t calculate_hcn()
{
  uint32_t v0; // r4
  char time_stamp[48]; // [sp+10h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+30h] BYREF
  uint32_t asic_hcn; // [sp+840h] [bp+830h]
  uint32_t hcn; // [sp+844h] [bp+834h]

  hcn = 0;
  asic_hcn = 0;
  v0 = gAddress_interval << 24;
  hcn = 20 * (v0 / calculate_core_number(Local_Config_Information->Hash_Board.Big_Core_Num)) / 100;
  asic_hcn = hcn
           * Local_Config_Information->Test_Info.Test_Method.Midstate_Number
           / Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: hcn = 0x%08x = %d, asic_hcn = 0x%08x = %d\n", "calculate_hcn", hcn, hcn, asic_hcn, asic_hcn);
  snprintf(tmp1, 2048u, "hcn = 0x%08x = %d, asic_hcn = 0x%08x = %d", hcn, hcn, asic_hcn, asic_hcn);
  log_to_file(tmp1, time_stamp);
  return asic_hcn;
}
