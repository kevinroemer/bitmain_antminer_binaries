int __fastcall ssl_get_server_send_pkey(int a1)
{
  int v1; // r2
  int v3; // r5
  int v4; // r1
  int cert_index; // r0

  v1 = *(_DWORD *)(a1 + 88);
  v3 = *(_DWORD *)(a1 + 152);
  if ( v1 )
  {
    v4 = *(_DWORD *)(v1 + 836);
    if ( v4 )
    {
      ssl_set_cert_masks(*(_DWORD *)(a1 + 152), v4);
      cert_index = ssl_cipher_get_cert_index(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 836));
      if ( !cert_index )
      {
        cert_index = *(_DWORD *)(*(_DWORD *)(a1 + 152) + 60) == 0;
        return v3 + 28 * cert_index + 60;
      }

      if ( cert_index == -1 )
      {
        ERR_put_error(20, 322, 68, "ssl_lib.c", 2513);
      }

      else if ( cert_index >= 0 )
      {
        return v3 + 28 * cert_index + 60;
      }
    }
  }

  return 0;
}
