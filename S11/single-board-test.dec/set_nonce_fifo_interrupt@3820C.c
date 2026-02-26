int __fastcall set_nonce_fifo_interrupt(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 28) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set NONCE_FIFO_INTERRUPT is 0x%x\n", "znyq7010.c", 690, a1);
    }

    fclose(stream);
  }

  return get_nonce_fifo_interrupt();
}
