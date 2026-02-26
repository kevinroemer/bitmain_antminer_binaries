void __cdecl get_succ_asic_nonce_num(uint16_t *data, int len)
{
  int i; // [sp+8h] [bp+8h]
  int max_len; // [sp+Ch] [bp+Ch]

  max_len = 108;
  if ( len < 108 )
  {
    max_len = len;
  }

  for ( i = 0; i < max_len; ++i )
  {
    data[i] = g_rt.last_succ_asic_nonce_num[i];
  }
}
