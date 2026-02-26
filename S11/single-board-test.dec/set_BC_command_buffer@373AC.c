int __fastcall set_BC_command_buffer(_DWORD *a1)
{
  _DWORD v3[4]; // [sp+1Ch] [bp+Ch] BYREF
  FILE *stream; // [sp+2Ch] [bp+1Ch]

  memset(v3, 0, sizeof(v3));
  *(_DWORD *)(axi_fpga_addr + 196) = *a1;
  *(_DWORD *)(axi_fpga_addr + 200) = a1[1];
  *(_DWORD *)(axi_fpga_addr + 204) = a1[2];
  if ( (unsigned int)log_level > 7 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(
        stream,
        "%s:%d: set BC_COMMAND_BUFFER value[0]: 0x%x, value[1]: 0x%x, value[2]: 0x%x\n",
        "znyq7010.c",
        451,
        *a1,
        a1[1],
        a1[2]);
    }

    fclose(stream);
  }

  return get_BC_command_buffer(v3);
}
