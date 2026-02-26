void __cdecl stratum_share_result(json_t *val, json_t *res_val, json_t *err_val, stratum_share *sshare)
{
  char tmp42[2048]; // [sp+24h] [bp-850h] BYREF
  char hashshow[64]; // [sp+824h] [bp-50h] BYREF
  int srdiff; // [sp+864h] [bp-10h]
  time_t now_t; // [sp+868h] [bp-Ch]
  work *work; // [sp+86Ch] [bp-8h]

  work = sshare->work;
  now_t = time(nullptr);
  srdiff = now_t - sshare->sshare_sent;
  if ( (opt_debug || srdiff > 0) && (use_syslog || opt_log_output || opt_log_level > 5) )
  {
    snprintf(tmp42, 2048u, "Pool %d stratum share result lag time %d seconds", work->pool->pool_no, srdiff);
    applog(6, tmp42, 0);
  }

  show_hash(work, hashshow);
  share_result(val, res_val, err_val, work, hashshow, 0, byte_A1BD4);
}
