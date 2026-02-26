int __fastcall get_BC_command_buffer(_DWORD *a1)
{
  FILE *stream; // [sp+18h] [bp+8h]
  int v4; // [sp+1Ch] [bp+Ch]

  *a1 = *(_DWORD *)(axi_fpga_addr + 196);
  a1[1] = *(_DWORD *)(axi_fpga_addr + 200);
  v4 = *(_DWORD *)(axi_fpga_addr + 204);
  a1[2] = v4;
  if ( (unsigned int)log_level > 7 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(
        stream,
        "%s:%d: BC_COMMAND_BUFFER buf[0]: 0x%x, buf[1]: 0x%x, buf[2]: 0x%x\n",
        "znyq7010.c",
        441,
        *a1,
        a1[1],
        a1[2]);
    }

    fclose(stream);
  }

  return v4;
}
