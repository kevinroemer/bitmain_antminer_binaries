bool __cdecl fulltest(const unsigned __int8 *hash, const unsigned __int8 *target)
{
  const char *v2; // r3
  unsigned __int8 hash_swap[32]; // [sp+10h] [bp+8h] BYREF
  unsigned __int8 target_swap[32]; // [sp+30h] [bp+28h] BYREF
  char tmp42[2048]; // [sp+50h] [bp+48h] BYREF
  char *target_str; // [sp+850h] [bp+848h]
  char *hash_str; // [sp+854h] [bp+84Ch]
  uint32_t t32tmp; // [sp+858h] [bp+850h]
  uint32_t h32tmp; // [sp+85Ch] [bp+854h]
  uint32_t *target32; // [sp+860h] [bp+858h]
  uint32_t *hash32; // [sp+864h] [bp+85Ch]
  int i; // [sp+868h] [bp+860h]
  bool rc; // [sp+86Fh] [bp+867h]

  hash32 = (uint32_t *)hash;
  target32 = (uint32_t *)target;
  rc = 1;
  for ( i = 7; i >= 0; --i )
  {
    h32tmp = _uint32_identity(hash32[i]);
    t32tmp = _uint32_identity(target32[i]);
    if ( h32tmp > t32tmp )
    {
      rc = 0;
      break;
    }

    if ( h32tmp < t32tmp )
    {
      rc = 1;
      break;
    }
  }

  if ( opt_debug )
  {
    swab256(hash_swap, hash);
    swab256(target_swap, target);
    hash_str = bin2hex(hash_swap, 32u);
    target_str = bin2hex(target_swap, 32u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      if ( rc )
      {
        v2 = "YES (hash <= target)";
      }
      else
      {
        v2 = "no (false positive; hash > target)";
      }

      snprintf(tmp42, 2048u, " Proof: %s\nTarget: %s\nTrgVal? %s", hash_str, target_str, v2);
      applog(7, tmp42, 0);
    }

    free(hash_str);
    free(target_str);
  }

  return rc;
}
