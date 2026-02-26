int __fastcall srp_verify_server_param(_DWORD *a1)
{
  int is_zero; // r5
  int (__fastcall *v4)(_DWORD *, _DWORD); // r3
  int v5; // r3

  if ( BN_ucmp(a1[393], a1[392]) < 0 && BN_ucmp(a1[395], a1[392]) < 0 )
  {
    is_zero = BN_is_zero(a1[395]);
    if ( !is_zero )
    {
      if ( BN_num_bits(a1[392]) < a1[401] )
      {
        v5 = 348;
      }
      else
      {
        v4 = (int (__fastcall *)(_DWORD *, _DWORD))a1[389];
        if ( v4 )
        {
          if ( v4(a1, a1[387]) <= 0 )
          {
            ossl_statem_fatal(a1, 71, 596, 234, (int)"ssl/tls_srp.c", 356);
            return is_zero;
          }

          return 1;
        }

        if ( SRP_check_known_gN_param(a1[393], a1[392]) )
        {
          return 1;
        }

        v5 = 361;
      }

      ossl_statem_fatal(a1, 71, 596, 241, (int)"ssl/tls_srp.c", v5);
      return is_zero;
    }
  }

  is_zero = 0;
  ossl_statem_fatal(a1, 47, 596, 390, (int)"ssl/tls_srp.c", 342);
  return is_zero;
}
