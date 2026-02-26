void __cdecl set_benchmark_work(cgpu_info *cgpu, work *work)
{
  cgpu->lodiff += cgpu->direction;
  if ( cgpu->lodiff <= 0 )
  {
    cgpu->direction = 1;
  }

  if ( cgpu->lodiff <= 15 )
  {
    cg_memcpy(work, bench_lodiff_bins[cgpu->lodiff], 160u, "cgminer.c", "set_benchmark_work", 8512);
  }
  else
  {
    cgpu->direction = -1;
    if ( ++cgpu->hidiff > 15 )
    {
      cgpu->hidiff = 0;
    }

    cg_memcpy(work, bench_hidiff_bins[cgpu->hidiff], 160u, "cgminer.c", "set_benchmark_work", 8508);
  }
}
