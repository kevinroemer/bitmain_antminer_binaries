int __fastcall submit_nonce_1(int a1, int a2, int a3, _DWORD *a4)
{
  int v7; // r4
  char v9[2048]; // [sp+0h] [bp-800h] BYREF

  if ( a4 )
  {
    *a4 = 0;
  }

  *(_DWORD *)(a2 + 76) = a3;
  regen_hash(a2);
  if ( *(_DWORD *)(a2 + 220) )
  {
    inc_hw_errors(a1);
    return 0;
  }
  else
  {
    update_work_stats_isra_55((int *)(a1 + 36), a2);
    v7 = fulltest(a2 + 192, a2 + 160);
    if ( !v7 )
    {
      if ( a4 )
      {
        *a4 = 1;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        strcpy(v9, "Share above target");
        applog(6, v9, 0);
      }
      else
      {
        return (unsigned __int8)opt_log_output;
      }
    }

    return v7;
  }
}
