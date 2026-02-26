void __fastcall roll_work(work *work)
{
  _BOOL4 v2; // r5
  int v3; // r1
  unsigned int v4; // r2
  char *ntime; // r5
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  v2 = opt_debug;
  v3 = work->rolls + 1;
  v4 = local_work + 1;
  *(_DWORD *)&work->data[68] = bswap32(bswap32(*(_DWORD *)&work->data[68]) + 1);
  work->rolls = v3;
  work->nonce = 0;
  local_work = v4;
  if ( v2 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Successfully rolled work");
    applog(7, tmp42, 0);
  }

  ntime = work->ntime;
  if ( ntime )
  {
    hex2bin((unsigned __int8 *)tmp42, work->ntime, 4u);
    *(_DWORD *)tmp42 = bswap32(bswap32(*(unsigned int *)tmp42) + 1);
    _bin2hex(ntime, (const unsigned __int8 *)tmp42, 4u);
  }

  work->id = total_work_inc();
}
