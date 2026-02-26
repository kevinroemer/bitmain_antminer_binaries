int __fastcall rsa_item_verify(int a1, int a2, int a3, int *a4, int a5, _DWORD *a6)
{
  if ( OBJ_obj2nid(*a4) == (char *)912 )
  {
    if ( rsa_pss_to_ctx(a1, 0, a4, a6) > 0 )
    {
      return 2;
    }
    else
    {
      return -1;
    }
  }
  else
  {
    ERR_put_error(4, 156, 155, (int)"rsa_ameth.c", 698);
    return -1;
  }
}
