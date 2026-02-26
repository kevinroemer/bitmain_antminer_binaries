char *__fastcall X509_CRL_get_signature_nid(int a1)
{
  return OBJ_obj2nid(*(_DWORD *)(a1 + 44));
}
