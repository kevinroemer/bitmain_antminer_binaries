void __cdecl set_target(unsigned __int8 *dest_target, double diff)
{
  double v2; // d0
  __uint64_t v3; // r0
  __uint64_t v4; // r0
  double diffa; // [sp+8h] [bp+0h]
  char tmp42[2048]; // [sp+18h] [bp+10h] BYREF
  unsigned __int8 target[32]; // [sp+818h] [bp+810h] BYREF
  char *htarget; // [sp+838h] [bp+830h]
  uint64_t *data64; // [sp+83Ch] [bp+834h]
  uint64_t h64; // [sp+840h] [bp+838h]
  double dcut64; // [sp+848h] [bp+840h]
  double d64; // [sp+850h] [bp+848h]

  diffa = v2;
  if ( v2 == 0.0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      strcpy(tmp42, "Diff zero passed to set_target");
      applog(3, tmp42, 0);
    }

    diffa = 1.0;
  }

  d64 = 2.69595353e67 / diffa;
  dcut64 = 2.69595353e67 / diffa / 6.27710174e57;
  h64 = (unsigned __int64)dcut64;
  data64 = (uint64_t *)&target[24];
  v3 = _uint64_identity_0((unsigned __int64)dcut64);
  *data64 = v3;
  d64 = d64 - (double)h64 * 6.27710174e57;
  dcut64 = d64 / 3.40282367e38;
  h64 = (unsigned __int64)(d64 / 3.40282367e38);
  data64 = (uint64_t *)&target[16];
  *(_QWORD *)&target[16] = _uint64_identity_0(h64);
  d64 = d64 - (double)h64 * 3.40282367e38;
  dcut64 = d64 / 1.84467441e19;
  h64 = (unsigned __int64)(d64 / 1.84467441e19);
  data64 = (uint64_t *)&target[8];
  *(_QWORD *)&target[8] = _uint64_identity_0(h64);
  dcut64 = (double)h64 * 1.84467441e19;
  d64 = d64 - dcut64;
  h64 = (unsigned __int64)d64;
  data64 = (uint64_t *)target;
  v4 = _uint64_identity_0((unsigned __int64)d64);
  *data64 = v4;
  if ( opt_debug )
  {
    htarget = bin2hex(target, 32u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Generated target %s", htarget);
      applog(7, tmp42, 0);
    }

    free(htarget);
  }

  cg_memcpy(dest_target, target, 32u, "cgminer.c", "set_target", 8279);
}
