int get_coinbase_length_and_nonce2_length()
{
  FILE *stream; // [sp+8h] [bp+0h]
  int v2; // [sp+Ch] [bp+4h]

  v2 = *(_DWORD *)(axi_fpga_addr + 260);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: COINBASE_AND_NONCE2_LENGTH is 0x%x\n", "znyq7010.c", 634, v2);
    }

    fclose(stream);
  }

  return v2;
}
