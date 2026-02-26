int __fastcall X509_ATTRIBUTE_set1_object(void ***a1, const char **a2)
{
  bool v2; // zf
  int v5; // r3
  const char **v6; // r0

  v2 = a1 == nullptr;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  if ( v2 )
  {
    return 0;
  }

  ASN1_OBJECT_free(*a1);
  v6 = OBJ_dup(a2);
  v5 = 1;
  *a1 = (void **)v6;
  return v5;
}
