int get_hash_counting_number()
{
  FILE *stream; // [sp+8h] [bp+0h]
  int v2; // [sp+Ch] [bp+4h]

  v2 = *(_DWORD *)(axi_fpga_addr + 144);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: DHASH_ACC_CONTROL is 0x%x\n", "znyq7010.c", 756, v2);
    }

    fclose(stream);
  }

  return v2;
}
