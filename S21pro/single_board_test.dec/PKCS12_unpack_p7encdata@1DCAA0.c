int __fastcall PKCS12_unpack_p7encdata(int a1, const char *a2, size_t a3)
{
  if ( OBJ_obj2nid(*(_DWORD *)(a1 + 16)) == (char *)26 )
  {
    return PKCS12_item_decrypt_d2i(
             *(int **)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4) + 4),
             PKCS12_SAFEBAGS_it,
             a2,
             a3,
             *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4) + 8),
             1);
  }
  else
  {
    return 0;
  }
}
