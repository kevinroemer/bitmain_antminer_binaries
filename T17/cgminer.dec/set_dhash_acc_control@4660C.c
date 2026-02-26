void __cdecl set_dhash_acc_control(unsigned int value)
{
  FILE *pFile_0; // [sp+14h] [bp-18h]
  FILE *pFile; // [sp+18h] [bp-14h]
  int a; // [sp+1Ch] [bp-10h]

  a = 10;
  axi_fpga_addr[64] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set DHASH_ACC_CONTROL is 0x%x\n", "zynq.c", 682, "set_dhash_acc_control", value);
    }

    fclose(pFile);
  }

  while ( a > 0 && (value | 0x80) != (get_dhash_acc_control() | 0x80) )
  {
    axi_fpga_addr[64] = value;
    --a;
    cgsleep_ms(2);
  }

  if ( !a && log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: set DHASH_ACC_CONTROL failed!", "zynq.c", 692, "set_dhash_acc_control");
    }

    fclose(pFile_0);
  }
}
