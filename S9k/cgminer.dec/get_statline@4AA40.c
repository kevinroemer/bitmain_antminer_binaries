void __cdecl get_statline(char *buf, size_t bufsiz, cgpu_info *cgpu)
{
  double v3; // d0
  char tmp13[64]; // [sp+38h] [bp+10h] BYREF
  char tmp42[2048]; // [sp+78h] [bp+50h] BYREF
  char displayed_rolling[16]; // [sp+878h] [bp+850h] BYREF
  char displayed_hashes[16]; // [sp+888h] [bp+860h] BYREF
  size_t len13; // [sp+898h] [bp+870h]
  size_t buflen; // [sp+89Ch] [bp+874h]
  uint64_t dr64; // [sp+8A0h] [bp+878h]
  uint64_t dh64; // [sp+8A8h] [bp+880h]
  double wu; // [sp+8B0h] [bp+888h]
  double dev_runtime; // [sp+8B8h] [bp+890h]

  cgpu_runtime(cgpu);
  dev_runtime = v3;
  wu = (double)cgpu->diff1 / v3 * 60.0;
  dh64 = (unsigned __int64)(cgpu->total_mhashes / v3 * 1000000.0);
  dr64 = (unsigned __int64)(cgpu->rolling * 1000000.0);
  suffix_string(dh64, displayed_hashes, 16u, 4);
  suffix_string(dr64, displayed_rolling, 16u, 4);
  snprintf(buf, bufsiz, "%s%d ", cgpu->drv->name, cgpu->device_id);
  cgpu->drv->get_statline_before(buf, bufsiz, cgpu);
  buflen = strlen(buf);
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
    wu);
  len13 = strlen(tmp13);
  if ( bufsiz <= len13 + buflen )
  {
    snprintf(tmp42, 2048u, "tailsprintf buffer overflow in %s %s line %d", "cgminer.c", "get_statline", 3093);
    applog(3, tmp42, 1);
    quit(1);
  }

  strcat(buf, tmp13);
  cgpu->drv->get_statline(buf, bufsiz, cgpu);
}
