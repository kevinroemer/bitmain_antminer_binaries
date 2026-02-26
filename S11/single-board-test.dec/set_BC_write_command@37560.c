int __fastcall set_BC_write_command(int a1)
{
  int result; // r0
  FILE *stream; // [sp+8h] [bp+8h]
  int v3; // [sp+Ch] [bp+Ch]

  v3 = 0;
  *(_DWORD *)(axi_fpga_addr + 192) = a1;
  if ( a1 >= 0 )
  {
    return get_BC_write_command();
  }

  while ( 1 )
  {
    result = get_BC_write_command();
    if ( result >= 0 )
    {
      break;
    }

    result = usleep(1000u);
    if ( ++v3 > 3000 )
    {
      if ( (unsigned int)log_level > 5 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          fprintf(stream, "%s:%d: Error: set_BC_write_command wait buffer ready timeout!\n", "znyq7010.c", 497);
        }

        return fclose(stream);
      }

      return result;
    }
  }

  return result;
}
