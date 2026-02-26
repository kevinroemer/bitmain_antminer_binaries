void __fastcall get_statline(char *buf, size_t bufsiz, cgpu_info *cgpu)
{
  double v3; // d0
  double v7; // d10
  uint64_t v8; // kr00_8
  size_t v9; // r7
  char displayed_hashes[16]; // [sp+28h] [bp-864h] BYREF
  char displayed_rolling[16]; // [sp+38h] [bp-854h] BYREF
  char tmp13[64]; // [sp+48h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+88h] [bp-804h] BYREF

  cgpu_runtime(cgpu);
  v7 = (double)cgpu->diff1 / v3 * 60.0;
  v8 = (unsigned __int64)(cgpu->rolling * 1000000.0);
  suffix_string((unsigned __int64)(cgpu->total_mhashes / v3 * 1000000.0), displayed_hashes, 16u, 4);
  suffix_string(v8, displayed_rolling, 16u, 4);
  snprintf(buf, bufsiz, "%s%d ", cgpu->drv->name, cgpu->device_id);
  cgpu->drv->get_statline_before(buf, bufsiz, cgpu);
  v9 = strlen(buf);
  snprintf(
    tmp13,
    64u,
    "(%ds):%s (avg):%sh/s | A:%.0f R:%.0f HW:%d WU:%.1f/m",
    opt_log_interval,
    displayed_rolling,
    displayed_hashes,
    cgpu->diff_accepted,
    cgpu->diff_rejected,
    cgpu->hw_errors,
    v7);
  if ( bufsiz <= strlen(tmp13) + v9 )
  {
    snprintf(tmp42, 2048u, "tailsprintf buffer overflow in %s %s line %d", "cgminer.c", "get_statline", 3034);
    applog(3, tmp42, 1);
    quit(1);
  }

  strcat(buf, tmp13);
  cgpu->drv->get_statline(buf, bufsiz, cgpu);
}
