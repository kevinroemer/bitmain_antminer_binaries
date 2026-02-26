int __fastcall set_fan_control(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 132) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set FAN_CONTROL is 0x%x\n", "znyq7010.c", 331, a1);
    }

    fclose(stream);
  }

  return get_fan_control();
}
