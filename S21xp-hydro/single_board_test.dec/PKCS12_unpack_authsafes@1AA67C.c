int __fastcall PKCS12_unpack_authsafes(int a1)
{
  if ( OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 16)) == (char *)21 )
  {
    return ASN1_item_unpack(*(int **)(*(_DWORD *)(a1 + 8) + 20), PKCS12_AUTHSAFES_it);
  }

  ERR_put_error(35, 130, 121, (int)"p12_add.c", 240);
  return 0;
}
