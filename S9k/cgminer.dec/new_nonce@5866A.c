bool __cdecl new_nonce(thr_info *thr, uint32_t nonce)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  cgpu_info *cgpu; // [sp+814h] [bp+80Ch]

  cgpu = thr->cgpu;
  if ( nonce == cgpu->last_nonce )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "%s %d duplicate share detected as HW error", cgpu->drv->name, cgpu->device_id);
      applog(6, tmp42, 0);
    }

    return 0;
  }
  else
  {
    cgpu->last_nonce = nonce;
    return 1;
  }
}
