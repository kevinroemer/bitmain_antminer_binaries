int __fastcall tls_construct_certificate_authorities(int a1, int a2)
{
  int ca_names; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r6
  int v8; // r1
  int result; // r0
  int v10; // r3
  int v11; // r4

  ca_names = get_ca_names();
  if ( !ca_names )
  {
    return 2;
  }

  v7 = ca_names;
  if ( !OPENSSL_sk_num(ca_names, v5, v6) )
  {
    return 2;
  }

  if ( !WPACKET_put_bytes__(a2, v8, 47, 0, 2) || !WPACKET_start_sub_packet_len__(a2, 2) )
  {
    v10 = 1244;

LABEL_x332:
    ossl_statem_fatal(a1, 80, 542, 68, "ssl/statem/extensions.c", v10);
    return 0;
  }

  result = construct_ca_names(a1, v7, a2);
  if ( result )
  {
    v11 = WPACKET_close(a2);
    result = 1;
    if ( !v11 )
    {
      v10 = 1256;
      goto LABEL_x332;
    }
  }

  return result;
}
