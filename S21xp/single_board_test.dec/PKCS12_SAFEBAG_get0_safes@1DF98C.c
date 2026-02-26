int __fastcall PKCS12_SAFEBAG_get0_safes(int *a1)
{
  if ( OBJ_obj2nid(*a1) == (char *)155 )
  {
    return a1[1];
  }
  else
  {
    return 0;
  }
}
