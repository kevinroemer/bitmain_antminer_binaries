void __cdecl set_BC_write_command(unsigned int value)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  int wait_count; // [sp+C0Ch] [bp+C0Ch]

  wait_count = 0;
  axi_fpga_addr[48] = value;
  if ( (value & 2147483648) == 0 )
  {
    get_BC_write_command();
  }
  else
  {
    while ( get_BC_write_command() < 0 )
    {
      cgsleep_ms(1);
      if ( ++wait_count > 3000 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          strcpy(tmp42, "Error: set_BC_write_command wait buffer ready timeout!\n");
          applog(5, tmp42, 0);
        }

        return;
      }
    }
  }
}
