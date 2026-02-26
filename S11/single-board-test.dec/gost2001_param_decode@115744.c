bool __fastcall gost2001_param_decode(_DWORD *a1, const void **a2, int a3)
{
  _DWORD *v6; // r5
  char *v7; // r4
  void *ptr; // [sp+4h] [bp-4h] BYREF

  ptr = nullptr;
  v6 = (_DWORD *)EVP_PKEY_get0((int)a1);
  if ( d2i_ASN1_OBJECT((void ***)&ptr, a2, a3)
    && ((v7 = OBJ_obj2nid((int)ptr), ASN1_OBJECT_free((void **)ptr), v6)
     || (v6 = EC_KEY_new(), EVP_PKEY_assign(a1, 811, (int)v6))) )
  {
    return fill_GOST2001_params((int)v6, (int)v7);
  }
  else
  {
    return 0;
  }
}
