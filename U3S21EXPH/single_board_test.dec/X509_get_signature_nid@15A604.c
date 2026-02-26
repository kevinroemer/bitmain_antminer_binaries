char *__fastcall X509_get_signature_nid(int a1)
{
  return OBJ_obj2nid(**(_DWORD **)(a1 + 4));
}
