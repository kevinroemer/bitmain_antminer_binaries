void __fastcall process_version_mask_part_6(int a1)
{
  char v2[2048]; // [sp+0h] [bp-800h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(v2, 2048u, "Pool %d rolling mask do not match!", *(_DWORD *)a1);
    applog(5, v2, 0);
  }

  *(_BYTE *)(a1 + 644) = 0;
  *(_DWORD *)(a1 + 648) = 1;
}
