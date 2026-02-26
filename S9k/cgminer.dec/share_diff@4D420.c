uint64_t __cdecl share_diff(const work *work)
{
  double v1; // d0
  double v2; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  uint64_t ret; // [sp+810h] [bp+808h]
  double d64; // [sp+818h] [bp+810h]
  double s64; // [sp+820h] [bp+818h]
  bool new_best; // [sp+82Fh] [bp+827h]

  new_best = 0;
  d64 = 2.69595353e67;
  v2 = le256todouble(work->hash);
  s64 = v1;
  if ( v1 == 0.0 )
  {
    s64 = 0.0;
  }

  round(LODWORD(v2), HIDWORD(v2));
  ret = (unsigned __int64)(d64 / s64);
  cg_wlock_1(&control_lock, "cgminer.c", "share_diff", 5131);
  if ( best_diff < ret )
  {
    new_best = 1;
    best_diff = ret;
    suffix_string(ret, best_share, 8u, 0);
  }

  if ( work->pool->best_diff < ret )
  {
    work->pool->best_diff = ret;
  }

  cg_wunlock_1(&control_lock, "cgminer.c", "share_diff", 5145);
  if ( new_best && (use_syslog || opt_log_output || opt_log_level > 5) )
  {
    snprintf(tmp42, 2048u, "New best share: %s", best_share);
    applog(6, tmp42, 0);
  }

  return ret;
}
