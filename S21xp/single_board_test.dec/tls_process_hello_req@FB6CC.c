int __fastcall tls_process_hello_req(_DWORD *a1, int a2)
{
  if ( *(_DWORD *)(a2 + 4) )
  {
    ossl_statem_fatal(a1, 50, 507, 159, (int)"ssl/statem/statem_clnt.c", 3666);
    return 0;
  }

  else if ( (a1[315] & 0x40000000) != 0 )
  {
    ssl3_send_alert(a1, 1, 100);
    return 1;
  }
  else
  {
    if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 8) != 0 )
    {
      SSL_renegotiate(a1);
    }
    else
    {
      SSL_renegotiate_abbreviated(a1);
    }

    return 1;
  }
}
