_BYTE *__fastcall PKCS12_get_friendlyname(int a1)
{
  int v1; // r0

  v1 = PKCS12_SAFEBAG_get0_attr(a1);
  if ( v1 && *(_DWORD *)v1 == 30 )
  {
    return OPENSSL_uni2utf8(*(_DWORD *)(*(_DWORD *)(v1 + 4) + 8), **(_DWORD **)(v1 + 4));
  }
  else
  {
    return nullptr;
  }
}
