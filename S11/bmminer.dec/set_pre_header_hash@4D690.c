_DWORD *__fastcall set_pre_header_hash(_DWORD *result)
{
  _DWORD *v1; // r3
  unsigned int v2; // r2
  _DWORD *v3; // r4
  FILE *v4; // r0
  FILE *v5; // r5

  v1 = (_DWORD *)axi_fpga_addr;
  v2 = log_level;
  *(_DWORD *)(axi_fpga_addr + 320) = *result;
  v1[81] = result[1];
  v1[82] = result[2];
  v1[83] = result[3];
  v1[84] = result[4];
  v1[85] = result[5];
  v1[86] = result[6];
  v1[87] = result[7];
  if ( v2 > 5 )
  {
    v3 = result;
    v4 = fopen(log_file, "a+");
    v5 = v4;
    if ( v4 )
    {
      fprintf(
        v4,
        "%s:%d:%s: set PRE_HEADER_HASH value[0]: 0x%x, value[1]: 0x%x, value[2]: 0x%x, value[3]: 0x%x, value[4]: 0x%x, va"
        "lue[5]: 0x%x, value[6]: 0x%x, value[7]: 0x%x\n",
        "znyq7010.c",
        686,
        "set_pre_header_hash",
        *v3,
        v3[1],
        v3[2],
        v3[3],
        v3[4],
        v3[5],
        v3[6],
        v3[7]);
    }

    return (_DWORD *)j_fclose(v5);
  }

  return result;
}
