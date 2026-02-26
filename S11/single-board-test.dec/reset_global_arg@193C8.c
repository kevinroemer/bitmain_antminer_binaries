int reset_global_arg()
{
  void *v0; // r0
  int result; // r0
  int i; // [sp+4h] [bp+4h]

  memset(asic_nonce_num, 0, sizeof(asic_nonce_num));
  memset(&asic_core_nonce_num, 0, 4194304u);
  memset(&repeated_nonce_id, 255, 16384u);
  memset(&err_nonce_num, 0, 64u);
  memset(&last_nonce_num, 0, 64u);
  memset(&repeated_nonce_num, 0, 64u);
  memset(valid_nonce_num, 0, sizeof(valid_nonce_num));
  v0 = memset(send_work_num, 0, sizeof(send_work_num));
  total_valid_nonce_num = 0;
  gName_len = 0;
  result = is_S9_Hydro(v0);
  if ( (unsigned __int8)result != 1 )
  {
    for ( i = 0; i <= 15; ++i )
    {
      *(_BYTE *)(i + 23312792) = 0;
    }
  }

  byte_163B9A8 = -128;
  byte_163B9D3 = byte_FB5E48;
  byte_163B9D4 = byte_FB5E48;
  byte_163B9D5 = byte_FB5E48;
  byte_163B9D6 = byte_FB5E48;
  return result;
}
