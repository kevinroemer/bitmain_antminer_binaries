void __cdecl stratum_share_result(json_t *val, json_t *res_val, json_t *err_val, stratum_share *sshare)
{
  char tmp42[2048]; // [sp+24h] [bp+14h] BYREF
  char hashshow[64]; // [sp+824h] [bp+814h] BYREF
  int srdiff; // [sp+864h] [bp+854h]
  time_t now_t; // [sp+868h] [bp+858h]
  work *work; // [sp+86Ch] [bp+85Ch]

  work = sshare->work;
  now_t = time(nullptr);
  srdiff = now_t - sshare->sshare_sent;
  if ( (opt_debug || srdiff > 0) && (use_syslog || opt_log_output || opt_log_level > 5) )
  {
    snprintf(tmp42, 2048u, "Pool %d stratum share result lag time %d seconds", work->pool->pool_no, srdiff);
    applog(6, tmp42, 0);
  }

  show_hash(work, hashshow);
  share_result(val, res_val, err_val, work, hashshow, 0, &byte_71100);
}
