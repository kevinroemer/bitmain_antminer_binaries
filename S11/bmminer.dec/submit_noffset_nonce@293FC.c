int __fastcall submit_noffset_nonce(int a1, int a2, void *a3, int a4)
{
  void **v8; // r4
  int v9; // r1
  void **work; // [sp+Ch] [bp-808h] BYREF
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  work = (void **)make_work();
  copy_work((int)work, a2, a4);
  v8 = work;
  work[19] = a3;
  regen_hash((int)v8);
  if ( v8[55] )
  {
    free_work(&work, "cgminer.c", "submit_noffset_nonce", 9007);
    inc_hw_errors(a1);
    return 0;
  }
  else
  {
    update_work_stats_isra_55((int *)(a1 + 36), (int)work);
    if ( opt_benchfile )
    {
      if ( opt_benchfile_display )
      {
        benchfile_dspwork((int)work, (unsigned int)a3);
      }
    }

    if ( fulltest(work + 48, work + 40) )
    {
      submit_work_async(work, v9);
      return 1;
    }
    else
    {
      free_work(&work, "cgminer.c", "submit_noffset_nonce", 9023);
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(
          s,
          2048u,
          "%s %d: Share above target",
          *(const char **)(*(_DWORD *)(*(_DWORD *)(a1 + 36) + 4) + 8),
          *(_DWORD *)(*(_DWORD *)(a1 + 36) + 8));
        applog(6, s, 0);
        return 1;
      }
      else
      {
        return 1;
      }
    }
  }
}
