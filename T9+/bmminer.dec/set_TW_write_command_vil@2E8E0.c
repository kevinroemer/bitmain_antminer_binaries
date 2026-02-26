void __fastcall set_TW_write_command_vil(unsigned int *value)
{
  int v2; // r3
  unsigned int *v3; // r1

  pthread_mutex_lock(&fpga_mutex);
  v2 = 1;
  v3 = axi_fpga_addr;
  while ( 1 )
  {
    if ( v2 == 1 )
    {
      v3[16] = *value;
      goto LABEL_x8F8;
    }

    v3[17] = value[v2 - 1];
    if ( v2 == 13 )
    {
      break;
    }

LABEL_x8F8:
    ++v2;
  }

  j_pthread_mutex_unlock(&fpga_mutex);
}
