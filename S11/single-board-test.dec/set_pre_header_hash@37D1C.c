_DWORD *__fastcall set_pre_header_hash(_DWORD *result)
{
  _DWORD *v1; // [sp+24h] [bp+4h]
  FILE *stream; // [sp+2Ch] [bp+Ch]

  v1 = result;
  *(_DWORD *)(axi_fpga_addr + 320) = *result;
  *(_DWORD *)(axi_fpga_addr + 324) = result[1];
  *(_DWORD *)(axi_fpga_addr + 328) = result[2];
  *(_DWORD *)(axi_fpga_addr + 332) = result[3];
  *(_DWORD *)(axi_fpga_addr + 336) = result[4];
  *(_DWORD *)(axi_fpga_addr + 340) = result[5];
  *(_DWORD *)(axi_fpga_addr + 344) = result[6];
  *(_DWORD *)(axi_fpga_addr + 348) = result[7];
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(
        stream,
        "%s:%d: set PRE_HEADER_HASH value[0]: 0x%x, value[1]: 0x%x, value[2]: 0x%x, value[3]: 0x%x, value[4]: 0x%x, value"
        "[5]: 0x%x, value[6]: 0x%x, value[7]: 0x%x\n",
        "znyq7010.c",
        626,
        *v1,
        v1[1],
        v1[2],
        v1[3],
        v1[4],
        v1[5],
        v1[6],
        v1[7]);
    }

    return (_DWORD *)fclose(stream);
  }

  return result;
}
