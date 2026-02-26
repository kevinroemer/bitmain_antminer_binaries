int __fastcall PKCS7_add_attrib_content_type(int a1, char **a2)
{
  if ( PKCS7_get_signed_attribute(a1, 50u) )
  {
    return 0;
  }

  if ( !a2 )
  {
    a2 = OBJ_nid2obj(21u);
  }

  return PKCS7_add_signed_attribute(a1, (char *)50, 6, (int)a2);
}
