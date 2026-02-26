int __fastcall OCSP_response_get1_basic(int a1)
{
  int *v1; // r4

  v1 = *(int **)(a1 + 4);
  if ( v1 )
  {
    if ( OBJ_obj2nid(*v1) == (char *)365 )
    {
      return ASN1_item_unpack(v1[1], OCSP_BASICRESP_it);
    }

    ERR_put_error(39, 111, 104, (int)"ocsp_cl.c", 213);
  }
  else
  {
    ERR_put_error(39, 111, 108, (int)"ocsp_cl.c", 209);
  }

  return 0;
}
