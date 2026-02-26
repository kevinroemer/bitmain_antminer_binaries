int __fastcall X509_get_signature_type(int a1)
{
  char *v1; // r0

  v1 = OBJ_obj2nid(*(_DWORD *)(a1 + 72));
  return EVP_PKEY_type((int)v1);
}
