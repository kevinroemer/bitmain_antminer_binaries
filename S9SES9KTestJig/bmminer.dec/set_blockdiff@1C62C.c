void __cdecl set_blockdiff(const work *work)
{
  unsigned __int64 v1; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  double ddiff; // [sp+810h] [bp+808h]
  double numerator; // [sp+818h] [bp+810h]
  unsigned int diff32; // [sp+824h] [bp+81Ch]
  unsigned __int8 pow; // [sp+82Bh] [bp+823h]
  int powdiff; // [sp+82Ch] [bp+824h]

  pow = work->data[72];
  powdiff = 8 * (29 - pow);
  if ( powdiff <= 7 )
  {
    powdiff = 8;
  }

  diff32 = (HIBYTE(*(_DWORD *)&work->data[72])
          | ((*(_DWORD *)&work->data[72] & 0xFF0000u) >> 8)
          | ((*(_DWORD *)&work->data[72] & 0xFF00) << 8))
         & 0xFFFFFF;
  HIDWORD(v1) = (65535 << (powdiff - 32)) | (65535u >> (32 - powdiff));
  LODWORD(v1) = 65535 << powdiff;
  numerator = (double)v1;
  ddiff = (double)v1 / (double)diff32;
  if ( current_diff != ddiff )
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
