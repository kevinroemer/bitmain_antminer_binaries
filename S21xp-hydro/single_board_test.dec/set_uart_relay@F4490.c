void __cdecl set_uart_relay(uint8_t address_interval)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint32_t gap; // [sp+840h] [bp+838h]
  uint32_t asic; // [sp+844h] [bp+83Ch]
  uint8_t asic_addr; // [sp+84Bh] [bp+843h]
  uint32_t step; // [sp+84Ch] [bp+844h]
  uint32_t i; // [sp+850h] [bp+848h]
  int32_t domain; // [sp+854h] [bp+84Ch]

  i = 0;
  step = 1;
  asic_addr = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: address_interval = %d, Voltage_Domain = %d\n",
    "set_uart_relay",
    address_interval,
    Local_Config_Information->Hash_Board.Voltage_Domain);
  snprintf(
    tmp1,
    2048u,
    "address_interval = %d, Voltage_Domain = %d",
    address_interval,
    Local_Config_Information->Hash_Board.Voltage_Domain);
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Hash_Board.Voltage_Domain > 9 )
  {
    for ( domain = Local_Config_Information->Hash_Board.Voltage_Domain - step; domain >= 0; domain -= step )
    {
      asic = g_start_address + domain * Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain;
      gap = Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain
          + Local_Config_Information->Hash_Board.Asic_Num
          - asic
          + 13;
      set_asic_uart_relay(gChain, asic * address_interval, gap, 1, 1);
      asic = g_start_address + Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain * (domain + 1) - 1;
      gap = Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain
          + Local_Config_Information->Hash_Board.Asic_Num
          - asic
          + 13;
      set_asic_uart_relay(gChain, asic * address_interval, gap, 1, 1);
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Voltage_Domain = %d, less than 9, so no need set uart relay\n", "set_uart_relay", address_interval);
    snprintf(tmp1, 2048u, "Voltage_Domain = %d, less than 9, so no need set uart relay", address_interval);
    log_to_file(tmp1, time_stamp);
  }
}
