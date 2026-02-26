int __fastcall new_nonce_isra_10(_DWORD *a1, int a2)
{
  int result; // r0
  char s[2048]; // [sp+8h] [bp-800h] BYREF

  if ( a1[59] == a2 )
  {
    if ( use_syslog || (result = (unsigned __int8)opt_log_output, opt_log_output) || opt_log_level > 5 )
    {
      snprintf(s, 2048u, "%s %d duplicate share detected as HW error", *(const char **)(a1[1] + 8), a1[2]);
      applog(6, s, 0);
      return 0;
    }
  }
  else
  {
    a1[59] = a2;
    return 1;
  }

  return result;
}
