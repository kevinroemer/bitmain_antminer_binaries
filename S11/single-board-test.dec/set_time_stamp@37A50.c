int __fastcall set_time_stamp(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 308) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set TIME_STAMP is 0x%x\n", "znyq7010.c", 581, a1);
    }

    fclose(stream);
  }

  return get_time_stamp();
}
