int __fastcall SSL_get_peer_certificate(int a1)
{
  int v1; // r4

  if ( !a1 )
  {
    return 0;
  }

  v1 = *(_DWORD *)(a1 + 1140);
  if ( v1 )
  {
    v1 = *(_DWORD *)(v1 + 412);
    if ( v1 )
    {
      X509_up_ref(v1);
    }
  }

  return v1;
}
