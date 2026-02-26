int __fastcall submit_tested_work(int a1, int a2)
{
  int v4; // r5
  _DWORD *work; // r6
  int v7; // r1
  char s[2048]; // [sp+8h] [bp-800h] BYREF

  update_work_stats_isra_55((int *)(a1 + 36), a2);
  v4 = fulltest(a2 + 192, a2 + 160);
  if ( v4 )
  {
    work = (_DWORD *)make_work();
    copy_work((int)work, a2, 0);
    submit_work_async(work, v7);
    return v4;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(
        s,
        2048u,
        "%s %s %d: Share above target",
        "submit_tested_work",
        *(const char **)(*(_DWORD *)(*(_DWORD *)(a1 + 36) + 4) + 8),
        *(_DWORD *)(*(_DWORD *)(a1 + 36) + 8));
      applog(6, s, 0);
    }

    return 0;
  }
}
