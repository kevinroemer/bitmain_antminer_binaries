void __cdecl calc_diff(work *work, double known)
{
  double v2; // d0
  double difficulty; // [sp+20h] [bp+18h]
  cgminer_pool_stats *pool_stats; // [sp+2Ch] [bp+24h]

  pool_stats = &work->pool->cgminer_pool_stats;
  if ( v2 == 0.0 )
  {
    diff_from_target(work->target);
    work->work_difficulty = v2;
  }
  else
  {
    work->work_difficulty = v2;
  }

  difficulty = work->work_difficulty;
  pool_stats->last_diff = difficulty;
  round();
  suffix_string((unsigned __int64)difficulty, work->pool->diff, 8u, 0);
  if ( pool_stats->min_diff == difficulty )
  {
    ++pool_stats->min_diff_count;
  }

  else if ( pool_stats->min_diff > difficulty || pool_stats->min_diff == 0.0 )
  {
    pool_stats->min_diff = difficulty;
    pool_stats->min_diff_count = 1;
  }

  if ( pool_stats->max_diff == difficulty )
  {
    ++pool_stats->max_diff_count;
  }

  else if ( pool_stats->max_diff < difficulty )
  {
    pool_stats->max_diff = difficulty;
    pool_stats->max_diff_count = 1;
  }
}
