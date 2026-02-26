int __fastcall set_coinbase_length_and_nonce2_length(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 260) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set COINBASE_AND_NONCE2_LENGTH is 0x%x\n", "znyq7010.c", 641, a1);
    }

    fclose(stream);
  }

  return get_coinbase_length_and_nonce2_length();
}
