int __fastcall PKCS12_certbag2x509(int a1)
{
  if ( OBJ_obj2nid(*(_DWORD *)a1) == (char *)152 && OBJ_obj2nid(**(_DWORD **)(a1 + 4)) == (char *)158 )
  {
    return ASN1_item_unpack(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 4), &X509_it);
  }
  else
  {
    return 0;
  }
}
