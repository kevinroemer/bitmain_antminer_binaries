void __fastcall __noreturn V9_show_status_func(unsigned __int8 *a1)
{
  int temperature_through_fpga_iic_register; // [sp+Ch] [bp+Ch]
  unsigned __int8 v2; // [sp+12h] [bp+12h]
  unsigned __int8 v3; // [sp+13h] [bp+13h]

  v3 = *a1;
  v2 = a1[1];
  time_counter = 0;
  while ( 1 )
  {
    memset(lcd_output, 32, 64u);
    temperature_through_fpga_iic_register = read_temperature_through_fpga_iic_register(v3, v2);
    sprintf(lcd_output, "   time %ds", time_counter);
    sprintf(s, "   nonce=%d", gValid_Nonce_Num[v3]);
    sprintf(byte_259B8, "   temp %d `C", temperature_through_fpga_iic_register);
    if ( temperature_through_fpga_iic_register > (unsigned int)gHighest_Temp )
    {
      gHighest_Temp = temperature_through_fpga_iic_register;
    }

    ++time_counter;
    write(lcd_fd, lcd_output, 64u);
    if ( byte_14659C > temperature_through_fpga_iic_register )
    {
      if ( gStartTest != 1 )
      {
        printf(
          "\nHash Board temperature is %d, waiting it raise to start temperature %d\n",
          temperature_through_fpga_iic_register,
          byte_14659C);
      }
    }
    else
    {
      if ( gStartTest != 1 )
      {
        printf("\nBegin test!!! Hash Board temperature is %d\n", temperature_through_fpga_iic_register);
      }

      gStartTest = 1;
    }

    set_fan_speed(10);
    printf(
      "\nChain%d get valid nonce number : %d. temperature is %d\n",
      v3,
      gValid_Nonce_Num[v3],
      temperature_through_fpga_iic_register);
    usleep(1000000u);
  }
}
