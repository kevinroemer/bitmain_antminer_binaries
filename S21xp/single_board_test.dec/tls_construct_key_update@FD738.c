int __fastcall tls_construct_key_update(_DWORD *a1, int a2)
{
  if ( WPACKET_put_bytes__(a2, a2, a1[380], (int)a1[380] >> 31, 1) )
  {
    a1[380] = -1;
    return 1;
  }
  else
  {
    ossl_statem_fatal(a1, 80, 517, 68, (int)"ssl/statem/statem_lib.c", 615);
    return 0;
  }
}
