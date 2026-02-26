bool __fastcall tls_process_server_done(_DWORD *a1, int a2)
{
  if ( *(_DWORD *)(a2 + 4) )
  {
    ossl_statem_fatal(a1, 50, 368, 159, (int)"ssl/statem/statem_clnt.c", 2864);
    return 0;
  }

  else if ( (*(_DWORD *)(*(_DWORD *)(a1[31] + 528) + 16) & 0x20) != 0 && SRP_Calc_A_param() <= 0 )
  {
    ossl_statem_fatal(a1, 80, 368, 361, (int)"ssl/statem/statem_clnt.c", 2871);
    return 0;
  }
  else
  {
    return tls_process_initial_server_flight((int)a1) != 0;
  }
}
