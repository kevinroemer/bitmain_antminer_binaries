int __fastcall get_BC_command_buffer(_DWORD *a1)
{
  int v1; // r3
  unsigned int v2; // r2
  int v3; // r5
  FILE *v6; // r0
  FILE *v7; // r6

  v1 = axi_fpga_addr;
  *a1 = *(_DWORD *)(axi_fpga_addr + 196);
  v2 = log_level;
  a1[1] = *(_DWORD *)(v1 + 200);
  v3 = *(_DWORD *)(v1 + 204);
  a1[2] = v3;
  if ( v2 <= 7 )
  {
    return v3;
  }

  v6 = fopen(log_file, "a+");
  v7 = v6;
  if ( v6 )
  {
    fprintf(
      v6,
      "%s:%d:%s: BC_COMMAND_BUFFER buf[0]: 0x%x, buf[1]: 0x%x, buf[2]: 0x%x\n",
      "znyq7010.c",
      441,
      "get_BC_command_buffer",
      *a1,
      a1[1],
      a1[2]);
  }

  fclose(v7);
  return v3;
}
