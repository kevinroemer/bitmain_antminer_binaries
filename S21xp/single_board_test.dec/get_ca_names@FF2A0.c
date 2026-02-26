int __fastcall get_ca_names(_DWORD *a1)
{
  int client_CA_list; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r5

  if ( a1[7]
    && (client_CA_list = SSL_get_client_CA_list(a1), (v6 = client_CA_list) != 0)
    && OPENSSL_sk_num(client_CA_list, v4, v5) )
  {
    return v6;
  }
  else
  {
    return SSL_get0_CA_list((int)a1);
  }
}
