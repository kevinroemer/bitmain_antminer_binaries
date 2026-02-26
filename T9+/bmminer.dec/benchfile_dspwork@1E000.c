void __fastcall benchfile_dspwork(work *work, unsigned int nonce)
{
  int v2; // r2
  int v3; // r4
  int v4; // r3
  char buf[1024]; // [sp+8h] [bp-C00h] BYREF
  char tmp42[2048]; // [sp+408h] [bp-800h] BYREF

  v2 = 4;
  v3 = 0;
  do
  {
    v4 = (unsigned __int8)nonce;
    --v2;
    nonce >>= 8;
    v3 = v4 + (v3 << 8);
  }
  while ( v2 );

  _bin2hex(buf, work->data, 128u);
  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "BENCHFILE nonce %u=0x%08x for work=%s", v3, v3, buf);
    applog(3, tmp42, 0);
  }
}
