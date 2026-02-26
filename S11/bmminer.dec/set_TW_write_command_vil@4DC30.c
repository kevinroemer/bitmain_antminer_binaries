int __fastcall set_TW_write_command_vil(_DWORD *a1)
{
  int v2; // r0
  int v3; // r2
  int i; // r3

  pthread_mutex_lock(&fpga_mutex);
  v2 = axi_fpga_addr;
  v3 = 1;
  for ( i = 0; !i; ++i )
  {
    *(_DWORD *)(v2 + 64) = *a1;

LABEL_x56:
    ++v3;
  }

  *(_DWORD *)(v2 + 68) = a1[i];
  if ( v3 != 13 )
  {
    goto LABEL_x56;
  }

  return j_pthread_mutex_unlock(&fpga_mutex);
}
