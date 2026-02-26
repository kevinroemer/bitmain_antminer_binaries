int __fastcall get_work_nonce2(_DWORD *a1)
{
  FILE *stream; // [sp+10h] [bp+8h]

  *a1 = *(_DWORD *)(axi_fpga_addr + 264);
  a1[1] = *(_DWORD *)(axi_fpga_addr + 268);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: WORK_NONCE_2 buf[0]: 0x%x, buf[1]: 0x%x\n", "znyq7010.c", 650, *a1, a1[1]);
    }

    fclose(stream);
  }

  return -1;
}
