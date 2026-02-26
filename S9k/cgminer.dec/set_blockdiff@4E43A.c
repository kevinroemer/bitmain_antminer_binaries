void __cdecl set_blockdiff(const work *work)
{
  unsigned __int64 v1; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  double ddiff; // [sp+810h] [bp+808h]
  double numerator; // [sp+818h] [bp+810h]
  uint32_t diff32; // [sp+824h] [bp+81Ch]
  uint8_t pow; // [sp+82Bh] [bp+823h]
  int powdiff; // [sp+82Ch] [bp+824h]

  pow = work->data[72];
  powdiff = 8 * (29 - pow);
  if ( powdiff <= 7 )
  {
    powdiff = 8;
  }

  diff32 = _bswap_32_0(*(_DWORD *)&work->data[72]) & 0xFFFFFF;
  LODWORD(v1) = 65535 << powdiff;
  HIDWORD(v1) = (65535 << (powdiff - 32)) | (65535u >> (32 - powdiff));
  numerator = (double)v1;
  ddiff = (double)v1 / (double)diff32;
  if ( ddiff != current_diff )
  {
    suffix_string((unsigned __int64)ddiff, block_diff, 8u, 0);
    current_diff = ddiff;
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Network diff set to %s", block_diff);
      applog(5, tmp42, 0);
    }
  }
}
