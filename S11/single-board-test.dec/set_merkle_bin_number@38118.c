int __fastcall set_merkle_bin_number(unsigned __int16 a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 276) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set MERKLE_BIN_NUMBER is 0x%x\n", "znyq7010.c", 675, a1);
    }

    fclose(stream);
  }

  return get_merkle_bin_number();
}
