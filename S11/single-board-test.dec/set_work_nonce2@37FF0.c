int __fastcall set_work_nonce2(_DWORD *a1)
{
  _DWORD v3[2]; // [sp+14h] [bp+Ch] BYREF
  FILE *stream; // [sp+1Ch] [bp+14h]

  v3[0] = 0;
  v3[1] = 0;
  *(_DWORD *)(axi_fpga_addr + 264) = *a1;
  *(_DWORD *)(axi_fpga_addr + 268) = a1[1];
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set WORK_NONCE_2 value[0]: 0x%x, value[1]: 0x%x\n", "znyq7010.c", 659, *a1, a1[1]);
    }

    fclose(stream);
  }

  return get_work_nonce2(v3);
}
