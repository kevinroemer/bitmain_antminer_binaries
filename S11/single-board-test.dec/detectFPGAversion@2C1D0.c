int detectFPGAversion()
{
  int v0; // r0
  int result; // r0
  FILE *stream; // [sp+8h] [bp+0h]
  int v3; // [sp+Ch] [bp+4h]

  v0 = reset_fpga();
  result = get_hardware_version(v0);
  v3 = result;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: DETECT HW version=%08x\n", "main.c", 8490, v3);
    }

    result = fclose(stream);
  }

  fpga_version = (unsigned __int8)v3;
  fpga_major_version = BYTE1(v3);
  return result;
}
