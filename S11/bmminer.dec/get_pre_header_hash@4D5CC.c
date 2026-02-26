int __fastcall get_pre_header_hash(_DWORD *a1)
{
  _DWORD *v1; // r3
  unsigned int v2; // r2
  int v3; // r3
  FILE *v6; // r0
  FILE *v7; // r5

  v1 = (_DWORD *)axi_fpga_addr;
  *a1 = *(_DWORD *)(axi_fpga_addr + 320);
  v2 = log_level;
  a1[1] = v1[81];
  a1[2] = v1[82];
  a1[3] = v1[83];
  a1[4] = v1[84];
  a1[5] = v1[85];
  a1[6] = v1[86];
  v3 = v1[87];
  a1[7] = v3;
  if ( v2 <= 5 )
  {
    return v3;
  }

  v6 = fopen(log_file, "a+");
  v7 = v6;
  if ( v6 )
  {
    fprintf(
      v6,
      "%s:%d:%s: PRE_HEADER_HASH buf[0]: 0x%x, buf[1]: 0x%x, buf[2]: 0x%x, buf[3]: 0x%x, buf[4]: 0x%x, buf[5]: 0x%x, buf["
      "6]: 0x%x, buf[7]: 0x%x\n",
      "znyq7010.c",
      671,
      "get_pre_header_hash",
      *a1,
      a1[1],
      a1[2],
      a1[3],
      a1[4],
      a1[5],
      a1[6],
      a1[7]);
  }

  fclose(v7);
  return a1[7];
}
