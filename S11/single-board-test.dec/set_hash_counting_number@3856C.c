int __fastcall set_hash_counting_number(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 144) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set DHASH_ACC_CONTROL is 0x%x\n", "znyq7010.c", 763, a1);
    }

    fclose(stream);
  }

  return get_hash_counting_number();
}
