int __fastcall set_BC_write_command(int a1)
{
  char s[1027]; // [sp+Ch] [bp+Ch] BYREF
  char v4; // [sp+40Fh] [bp+40Fh]

  v4 = 0;
  if ( a1 < 0 )
  {
    while ( get_BC_write_command() < 0 )
    {
      usleep(1000u);
      if ( (unsigned __int8)++v4 > 100u )
      {
        v4 = 0;
        if ( use_syslog || opt_log_output || opt_log_level > 1 )
        {
          snprintf(s, 1024u, "%s: timeout\n\n", "set_BC_write_command");
          applog(2, s, 0);
        }

        return write_axi_fpga(48, a1);
      }
    }
  }

  return write_axi_fpga(48, a1);
}
