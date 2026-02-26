int __fastcall PKCS12_SAFEBAG_get0_pkcs8(int *a1)
{
  if ( OBJ_obj2nid(*a1) == (char *)151 )
  {
    return a1[1];
  }
  else
  {
    return 0;
  }
}
