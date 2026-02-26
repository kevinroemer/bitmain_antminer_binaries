char *__fastcall X509V3_EXT_get(int a1)
{
  int object; // r0
  char *result; // r0

  object = X509_EXTENSION_get_object(a1);
  result = OBJ_obj2nid(object);
  if ( result )
  {
    return (char *)X509V3_EXT_get_nid((int)result);
  }

  return result;
}
