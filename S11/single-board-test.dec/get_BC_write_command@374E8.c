int get_BC_write_command()
{
  FILE *stream; // [sp+8h] [bp+0h]
  int v2; // [sp+Ch] [bp+4h]

  v2 = *(_DWORD *)(axi_fpga_addr + 192);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: BC_WRITE_COMMAND is 0x%x\n", "znyq7010.c", 478, v2);
    }

    fclose(stream);
  }

  return v2;
}
