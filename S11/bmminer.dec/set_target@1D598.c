int __fastcall set_target(int a1)
{
  double v1; // d0
  unsigned __int64 v3; // r6
  double v4; // d8
  unsigned __int64 v5; // kr00_8
  double v6; // d8
  unsigned __int64 v7; // kr08_8
  unsigned __int64 v8; // r0
  char *v10; // r6
  _QWORD v11[4]; // [sp+8h] [bp-824h] BYREF
  char s[2052]; // [sp+28h] [bp-804h] BYREF

  if ( v1 == 0.0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      v3 = 4294901760LL;
      strcpy(s, "Diff zero passed to set_target");
      applog(3, s, 0);
      v8 = 0;
      v5 = 0;
      v7 = 0;
    }
    else
    {
      v8 = 0;
      v3 = 4294901760LL;
      v5 = 0;
      v7 = 0;
    }
  }
  else
  {
    v3 = (unsigned __int64)(2.69595353e67 / v1 * 1.59309191e-58);
    v4 = 2.69595353e67 / v1 - (double)v3 * 6.27710174e57;
    v5 = (unsigned __int64)(v4 * 2.93873588e-39);
    v6 = v4 - (double)v5 * 3.40282367e38;
    v7 = (unsigned __int64)(v6 * 5.42101086e-20);
    v8 = (unsigned __int64)(v6 - (double)v7 * 1.84467441e19);
  }

  v11[3] = v3;
  v11[2] = v5;
  v11[1] = v7;
  v11[0] = v8;
  if ( opt_debug )
  {
    v10 = (char *)bin2hex(v11, 32);
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "Generated target %s", v10);
        applog(7, s, 0);
      }
    }

    free(v10);
  }

  return cg_memcpy(a1, v11, 32, "cgminer.c", "set_target", 8219);
}
