int __fastcall OCSP_response_get1_basic(int a1)
{
  int v1; // r4

  v1 = *(_DWORD *)(a1 + 4);
  if ( v1 )
  {
    if ( OBJ_obj2nid(*(_DWORD *)v1) == (char *)365 )
    {
      return ASN1_item_unpack(*(int **)(v1 + 4), (int)OCSP_BASICRESP_it);
    }

    ERR_put_error(39, 111, 104, (int)"crypto/ocsp/ocsp_cl.c", 158);
  }
  else
  {
    ERR_put_error(39, 111, 108, (int)"crypto/ocsp/ocsp_cl.c", 154);
  }

  return 0;
}
