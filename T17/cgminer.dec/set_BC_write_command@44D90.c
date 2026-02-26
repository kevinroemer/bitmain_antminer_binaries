void __cdecl set_BC_write_command(unsigned int value)
{
  FILE *pFile; // [sp+10h] [bp-Ch]
  int wait_count; // [sp+14h] [bp-8h]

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
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: Error: set_BC_write_command wait buffer ready timeout!\n",
              "zynq.c",
              434,
              "set_BC_write_command");
          }

          fclose(pFile);
        }

        return;
      }
    }
  }
}
