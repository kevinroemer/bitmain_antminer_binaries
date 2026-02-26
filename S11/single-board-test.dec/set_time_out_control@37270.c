int __fastcall set_time_out_control(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 136) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set FAN_CONTROL is 0x%x\n", "znyq7010.c", 428, a1);
    }

    fclose(stream);
  }

  return get_time_out_control();
}
