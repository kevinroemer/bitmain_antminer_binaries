void __cdecl set_BC_write_command(unsigned int value)
{
  char tmp42[1027]; // [sp+Ch] [bp+Ch] BYREF
  unsigned __int8 i; // [sp+40Fh] [bp+40Fh]

  i = 0;
  if ( (value & 2147483648) != 0 )
  {
    while ( (get_BC_write_command() & 2147483648) != 0 )
    {
      usleep(1000u);
      if ( ++i > 100u )
      {
        i = 0;
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          snprintf(tmp42, 1024u, "%s: timeout\n\n", "set_BC_write_command");
          applog(2, tmp42, 0);
        }

        break;
      }
    }
  }

  write_axi_fpga(48u, value);
}
