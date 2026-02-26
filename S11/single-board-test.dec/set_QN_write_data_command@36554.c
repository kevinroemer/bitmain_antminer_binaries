int __fastcall set_QN_write_data_command(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 128) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set QN_WRITE_DATA_COMMAND is 0x%x\n", "znyq7010.c", 176, a1);
    }

    fclose(stream);
  }

  return get_QN_write_data_command();
}
