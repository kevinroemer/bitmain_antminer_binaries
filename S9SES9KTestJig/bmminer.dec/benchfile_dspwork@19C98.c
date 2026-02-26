void __cdecl benchfile_dspwork(work *work, unsigned int nonce)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  char buf[1024]; // [sp+810h] [bp+808h] BYREF
  int i; // [sp+C10h] [bp+C08h]
  unsigned int dn; // [sp+C14h] [bp+C0Ch]

  dn = 0;
  for ( i = 0; i <= 3; ++i )
  {
    dn = (dn << 8) + (unsigned __int8)nonce;
    nonce >>= 8;
  }

  _bin2hex(buf, work->data, 128u);
  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "BENCHFILE nonce %u=0x%08x for work=%s", dn, dn, buf);
    applog(3, tmp42, 0);
  }
}
