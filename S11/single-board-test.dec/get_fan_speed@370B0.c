int __fastcall get_fan_speed(unsigned __int8 *a1, _DWORD *a2)
{
  FILE *stream; // [sp+10h] [bp+8h]
  int v6; // [sp+14h] [bp+Ch]

  v6 = *(_DWORD *)(axi_fpga_addr + 4);
  *a2 = (unsigned __int8)v6;
  *a1 = BYTE1(v6) & 7;
  if ( *a2 )
  {
    if ( (unsigned int)log_level > 5 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: fan_id is 0x%x, fan_speed is 0x%x\n", "znyq7010.c", 380, *a1, *a2);
      }

      fclose(stream);
    }
  }

  return v6;
}
