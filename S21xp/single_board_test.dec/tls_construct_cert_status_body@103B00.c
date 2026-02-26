int __fastcall tls_construct_cert_status_body(_DWORD *a1, int a2)
{
  if ( WPACKET_put_bytes__(a2, a2, a1[335], (int)a1[335] >> 31, 1) && WPACKET_sub_memcpy__(a2, a1[341], a1[342], 3) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 494, 68, (int)"ssl/statem/statem_srvr.c", 4208);
  return 0;
}
