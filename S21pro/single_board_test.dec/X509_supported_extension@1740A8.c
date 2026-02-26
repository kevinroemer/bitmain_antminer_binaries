char *__fastcall X509_supported_extension(int a1)
{
  int object; // r0
  char *result; // r0
  char *v3; // [sp+Ch] [bp-4h] BYREF

  object = X509_EXTENSION_get_object(a1);
  result = OBJ_obj2nid(object);
  v3 = result;
  if ( result )
  {
    return (char *)(OBJ_bsearch_((int)&v3, (int)"G", 14, 4, (int (__fastcall *)(int, int))nid_cmp_BSEARCH_CMP_FN) != 0);
  }

  return result;
}
