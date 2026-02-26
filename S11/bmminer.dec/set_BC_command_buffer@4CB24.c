int __fastcall set_BC_command_buffer(_DWORD *a1)
{
  int v2; // r2
  unsigned int v3; // r1
  int v4; // r0
  int v5; // r0
  FILE *v7; // r0
  FILE *v8; // r5
  _DWORD v9[5]; // [sp+10h] [bp-14h] BYREF

  v2 = axi_fpga_addr;
  v3 = log_level;
  *(_DWORD *)(axi_fpga_addr + 196) = *a1;
  v4 = a1[1];
  v9[1] = 0;
  v9[0] = 0;
  *(_DWORD *)(v2 + 200) = v4;
  v5 = a1[2];
  v9[2] = 0;
  v9[3] = 0;
  *(_DWORD *)(v2 + 204) = v5;
  if ( v3 <= 7 )
  {
    return get_BC_command_buffer(v9);
  }

  v7 = fopen(log_file, "a+");
  v8 = v7;
  if ( v7 )
  {
    fprintf(
      v7,
      "%s:%d:%s: set BC_COMMAND_BUFFER value[0]: 0x%x, value[1]: 0x%x, value[2]: 0x%x\n",
      "znyq7010.c",
      451,
      "set_BC_command_buffer",
      *a1,
      a1[1],
      a1[2]);
  }

  fclose(v8);
  return get_BC_command_buffer(v9);
}
