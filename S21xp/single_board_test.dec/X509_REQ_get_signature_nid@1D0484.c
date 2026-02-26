char *__fastcall X509_REQ_get_signature_nid(int a1)
{
  return OBJ_obj2nid(*(_DWORD *)(a1 + 28));
}
