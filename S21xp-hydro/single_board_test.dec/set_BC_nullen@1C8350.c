void __fastcall set_BC_nullen(int chain, bool enable_null_work)
{
  _BOOL4 v3; // r4
  uint32_t v4; // r0
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  v3 = enable_null_work;
  pthread_mutex_lock(&bc_cmd_acc_mutex);
  fpga_read(27u, val);
  if ( v3 )
  {
    v4 = val[0] & 0xFFF0FFFF | (chain << 16) | 0xC00000;
  }
  else
  {
    v4 = val[0] & 0xFF30FFFF | (chain << 16) & 0xFF3FFFFF | 0x800000;
  }

  set_BC_write_command(v4);
  pthread_mutex_unlock(&bc_cmd_acc_mutex);
}
