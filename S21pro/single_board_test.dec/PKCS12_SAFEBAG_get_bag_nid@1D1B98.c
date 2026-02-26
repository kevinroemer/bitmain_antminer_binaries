char *__fastcall PKCS12_SAFEBAG_get_bag_nid(int a1)
{
  if ( (unsigned int)(PKCS12_SAFEBAG_get_nid((int *)a1) - 152) > 2 )
  {
    return (char *)-1;
  }
  else
  {
    return OBJ_obj2nid(**(_DWORD **)(a1 + 4));
  }
}
