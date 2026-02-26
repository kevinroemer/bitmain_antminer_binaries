int __fastcall set_dhash_acc_control(int result)
{
  int v1; // [sp+Ch] [bp+4h]
  FILE *v2; // [sp+14h] [bp+Ch]
  FILE *stream; // [sp+18h] [bp+10h]
  int v4; // [sp+1Ch] [bp+14h]

  v1 = result;
  v4 = 10;
  *(_DWORD *)(axi_fpga_addr + 256) = result;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set DHASH_ACC_CONTROL is 0x%x\n", "znyq7010.c", 706, v1);
    }

    result = fclose(stream);
  }

  while ( v4 > 0 )
  {
    result = get_dhash_acc_control();
    if ( (v1 | 0x80) == (result | 0x80) )
    {
      break;
    }

    *(_DWORD *)(axi_fpga_addr + 256) = v1;
    --v4;
    result = usleep(2000u);
  }

  if ( !v4 && (unsigned int)log_level > 5 )
  {
    v2 = fopen(log_file, "a+");
    if ( v2 )
    {
      fprintf(v2, "%s:%d: set DHASH_ACC_CONTROL failed!", "znyq7010.c", 716);
    }

    return fclose(v2);
  }

  return result;
}
