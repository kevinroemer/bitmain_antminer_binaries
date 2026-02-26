int get_nonce_fifo_interrupt()
{
  FILE *stream; // [sp+8h] [bp+0h]
  int v2; // [sp+Ch] [bp+4h]

  v2 = *(_DWORD *)(axi_fpga_addr + 28);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: NONCE_FIFO_INTERRUPT is 0x%x\n", "znyq7010.c", 683, v2);
    }

    fclose(stream);
  }

  return v2;
}
