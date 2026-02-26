int __fastcall PKCS12_SAFEBAG_get1_cert(int a1)
{
  if ( PKCS12_SAFEBAG_get_nid((int *)a1) == (char *)152 && OBJ_obj2nid(**(_DWORD **)(a1 + 4)) == (char *)158 )
  {
    return ASN1_item_unpack(*(int **)(*(_DWORD *)(a1 + 4) + 4), (int)X509_it);
  }
  else
  {
    return 0;
  }
}
