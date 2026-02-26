void __fastcall __noreturn dsPIC33EP16GS202_test(unsigned __int8 which_chain, unsigned __int8 which_i2c)
{
  unsigned int v2; // r4

  v2 = which_chain;
  printf("\n--- %s\n", "dsPIC33EP16GS202_test");
  power_on();
  usleep(2000000u);
  power_set_voltage(20u);
  usleep(500000u);
  reset_dsPIC33EP16GS202_pic(v2, which_i2c);
  usleep(500000u);
  jump_from_loader_to_app_dsPIC33EP16GS202(v2, which_i2c);
  usleep(500000u);
  enable_dsPIC33EP16GS202_dc_dc(v2, which_i2c, 1u);
  usleep(500000u);
  while ( 1 )
  {
    heart_beat_dsPIC33EP16GS202(v2, which_i2c);
    enable_dsPIC33EP16GS202_clamping_voltage(v2, which_i2c, 1u);
    sleep(50u);
    heart_beat_dsPIC33EP16GS202(v2, which_i2c);
    enable_dsPIC33EP16GS202_clamping_voltage(v2, which_i2c, 0);
    sleep(50u);
  }
}
