int __fastcall set_BC_write_command(int a1)
{
  int result; // r0
  int v2; // r4
  bool v3; // nf
  FILE *v4; // r0
  FILE *v5; // r4

  *(_DWORD *)(axi_fpga_addr + 192) = a1;
  if ( a1 >= 0 )
  {
    return get_BC_write_command();
  }

  v2 = 3001;
  while ( 1 )
  {
    v3 = get_BC_write_command() < 0;
    result = 1000;
    if ( !v3 )
    {
      break;
    }

    result = usleep(1000u);
    if ( !--v2 )
    {
      if ( (unsigned int)log_level > 5 )
      {
        v4 = fopen(log_file, "a+");
        v5 = v4;
        if ( v4 )
        {
          fprintf(
            v4,
            "%s:%d:%s: Error: set_BC_write_command wait buffer ready timeout!\n",
            "znyq7010.c",
            497,
            "set_BC_write_command");
        }

        return j_fclose(v5);
      }

      return result;
    }
  }

  return result;
}
