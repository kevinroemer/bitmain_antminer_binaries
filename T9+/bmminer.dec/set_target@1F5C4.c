void __fastcall set_target(unsigned __int8 *dest_target, double diff)
{
  double v3; // d0
  double v5; // d8
  double v6; // d8
  char *v7; // r6
  unsigned __int8 target[32]; // [sp+8h] [bp-820h] BYREF
  char tmp42[2048]; // [sp+28h] [bp-800h] BYREF

  if ( v3 == 0.0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      strcpy(tmp42, "Diff zero passed to set_target");
      applog(3, tmp42, 0);
      v3 = 1.0;
    }
    else
    {
      v3 = 1.0;
    }
  }

  *(_QWORD *)&target[24] = (unsigned __int64)(2.69595353e67 / v3 * 1.59309191e-58);
  v5 = 2.69595353e67 / v3 - (double)*(unsigned __int64 *)&target[24] * 6.27710174e57;
  *(_QWORD *)&target[16] = (unsigned __int64)(v5 * 2.93873588e-39);
  v6 = v5 - (double)*(unsigned __int64 *)&target[16] * 3.40282367e38;
  *(_QWORD *)&target[8] = (unsigned __int64)(v6 * 5.42101086e-20);
  *(_QWORD *)target = (unsigned __int64)(v6 - (double)*(unsigned __int64 *)&target[8] * 1.84467441e19);
  if ( opt_debug )
  {
    v7 = bin2hex(target, 32u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Generated target %s", v7);
      applog(7, tmp42, 0);
    }

    free(v7);
  }

  cg_memcpy(dest_target, target, 32u, "cgminer.c", "set_target", 8190);
}
