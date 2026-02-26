void __fastcall calc_diff(work *work, double known)
{
  double v3; // d0
  double v4; // d8
  pool *pool; // r4
  double v6; // d9
  double min_diff; // d7
  double max_diff; // d7

  v4 = v3;
  pool = work->pool;
  if ( v3 == 0.0 )
  {
    v6 = (double)*(unsigned __int64 *)&work->target[24] * 6.27710174e57
       + (double)*(unsigned __int64 *)&work->target[16] * 3.40282367e38
       + (double)*(unsigned __int64 *)&work->target[8] * 1.84467441e19
       + (double)*(unsigned __int64 *)work->target;
    if ( v6 == 0.0 )
    {
      v6 = 1.0;
    }

    v4 = 2.69595353e67 / v6;
  }

  work->work_difficulty = v4;
  pool->cgminer_pool_stats.last_diff = v4;
  round();
  suffix_string((unsigned __int64)v4, pool->diff, 8u, 0);
  min_diff = pool->cgminer_pool_stats.min_diff;
  if ( min_diff == v4 )
  {
    ++pool->cgminer_pool_stats.min_diff_count;
    goto LABEL_xF6C;
  }

  if ( min_diff <= v4 )
  {
    if ( min_diff != 0.0 )
    {
LABEL_xF6C:
      max_diff = pool->cgminer_pool_stats.max_diff;
      if ( max_diff != v4 )
      {
        goto LABEL_xF7A;
      }

LABEL_xFB8:
      ++pool->cgminer_pool_stats.max_diff_count;
      return;
    }

    pool->cgminer_pool_stats.min_diff = v4;
    pool->cgminer_pool_stats.min_diff_count = 1;
  }
  else
  {
    pool->cgminer_pool_stats.min_diff = v4;
    pool->cgminer_pool_stats.min_diff_count = 1;
  }

  max_diff = pool->cgminer_pool_stats.max_diff;
  if ( max_diff == v4 )
  {
    goto LABEL_xFB8;
  }

LABEL_xF7A:
  if ( max_diff < v4 )
  {
    pool->cgminer_pool_stats.max_diff = v4;
    pool->cgminer_pool_stats.max_diff_count = 1;
  }
}
