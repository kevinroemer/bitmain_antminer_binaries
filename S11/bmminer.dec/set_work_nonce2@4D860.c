_DWORD *__fastcall set_work_nonce2(_DWORD *result)
{
  int v1; // r6
  int v2; // r3
  unsigned int v3; // r1
  int v4; // r6
  _DWORD *v5; // r6
  FILE *v6; // r0
  FILE *v7; // r7
  int v8; // r3
  int v9; // [sp+10h] [bp-Ch] BYREF
  int v10; // [sp+14h] [bp-8h]

  v1 = *result;
  v2 = axi_fpga_addr;
  v3 = log_level;
  v10 = 0;
  *(_DWORD *)(axi_fpga_addr + 264) = v1;
  v4 = result[1];
  v9 = 0;
  *(_DWORD *)(v2 + 268) = v4;
  if ( v3 > 5 )
  {
    v5 = result;
    v6 = fopen(log_file, "a+");
    v7 = v6;
    if ( v6 )
    {
      fprintf(
        v6,
        "%s:%d:%s: set WORK_NONCE_2 value[0]: 0x%x, value[1]: 0x%x\n",
        "znyq7010.c",
        719,
        "set_work_nonce2",
        *v5,
        v5[1]);
    }

    result = (_DWORD *)fclose(v7);
    v8 = *(_DWORD *)(axi_fpga_addr + 264);
    v10 = *(_DWORD *)(axi_fpga_addr + 268);
    v9 = v8;
    if ( (unsigned int)log_level > 5 )
    {
      return (_DWORD *)get_work_nonce2_part_1(&v9);
    }
  }

  return result;
}
