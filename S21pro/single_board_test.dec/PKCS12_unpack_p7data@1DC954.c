int __fastcall PKCS12_unpack_p7data(int a1)
{
  if ( OBJ_obj2nid(*(_DWORD *)(a1 + 16)) == (char *)21 )
  {
    return ASN1_item_unpack(*(int **)(a1 + 20), (int)&PKCS12_SAFEBAGS_it);
  }

  ERR_put_error(35, 131, 121, (int)"crypto/pkcs12/p12_add.c", 76);
  return 0;
}
