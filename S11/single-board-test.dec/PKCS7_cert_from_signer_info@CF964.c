int __fastcall PKCS7_cert_from_signer_info(int a1, int a2)
{
  if ( OBJ_obj2nid(*(_DWORD *)(a1 + 16)) == (char *)22 )
  {
    return X509_find_by_issuer_and_serial(
             *(_DWORD **)(*(_DWORD *)(a1 + 20) + 8),
             **(_DWORD **)(a2 + 4),
             *(_DWORD *)(*(_DWORD *)(a2 + 4) + 4));
  }
  else
  {
    return 0;
  }
}
