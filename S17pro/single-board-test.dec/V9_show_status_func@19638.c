void *__fastcall __noreturn V9_show_status_func(void *arg)
{
  int v1; // r5
  int temperature_through_fpga_iic_register; // r4
  unsigned int which_i2c; // [sp+4h] [bp-10h]

  v1 = *(unsigned __int8 *)arg;
  which_i2c = *((unsigned __int8 *)arg + 1);
  time_counter = 0;
  while ( 1 )
  {
    memset(lcd_output, 32, sizeof(lcd_output));
    temperature_through_fpga_iic_register = read_temperature_through_fpga_iic_register(v1, which_i2c);
    sprintf(lcd_output, "   time %ds", time_counter);
    sprintf(&lcd_output[16], "   nonce=%d", gValid_Nonce_Num[v1]);
    sprintf(&lcd_output[32], "   temp %d `C", temperature_through_fpga_iic_register);
    if ( temperature_through_fpga_iic_register > gHighest_Temp )
    {
      gHighest_Temp = temperature_through_fpga_iic_register;
    }

    ++time_counter;
    write(lcd_fd, lcd_output, 64u);
    if ( temperature_through_fpga_iic_register >= Conf.StartTemp )
    {
      if ( !gStartTest )
      {
        printf("\nBegin test!!! Hash Board temperature is %d\n", temperature_through_fpga_iic_register);
      }

      gStartTest = 1;
    }

    else if ( !gStartTest )
    {
      printf(
        "\nHash Board temperature is %d, waiting it raise to start temperature %d\n",
        temperature_through_fpga_iic_register,
        Conf.StartTemp);
    }

    set_fan_speed(0);
    printf(
      "\nChain%d get valid nonce number : %d. temperature is %d\n",
      v1,
      gValid_Nonce_Num[v1],
      temperature_through_fpga_iic_register);
    usleep(1000000u);
  }
}
