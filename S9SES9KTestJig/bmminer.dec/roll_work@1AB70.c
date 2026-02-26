void __cdecl roll_work(work *work)
{
  char tmp42[2048]; // [sp+8h] [bp+8h] BYREF
  unsigned int ntime; // [sp+808h] [bp+808h]
  unsigned int *work_ntime; // [sp+80Ch] [bp+80Ch]

  work_ntime = (unsigned int *)&work->data[68];
  ntime = ((*work_ntime << 24) | HIBYTE(*work_ntime) | ((*work_ntime & 0xFF0000) >> 8) | ((*work_ntime & 0xFF00) << 8))
        + 1;
  *(_DWORD *)&work->data[68] = HIBYTE(ntime) | ((ntime & 0xFF0000) >> 8) | ((ntime & 0xFF00) << 8) | (ntime << 24);
  ++local_work;
  ++work->rolls;
  work->nonce = 0;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Successfully rolled work");
    applog(7, tmp42, 0);
  }

  if ( work->ntime )
  {
    modify_ntime(work->ntime, 1);
  }

  work->id = total_work_inc();
}
