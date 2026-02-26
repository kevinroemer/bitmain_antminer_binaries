unsigned __int8 *EC_GROUP_new_curve_GFp()
{
  int v0; // r0
  unsigned __int8 *v1; // r0
  unsigned __int8 *v2; // r4
  unsigned int error; // r0
  int v5; // r0
  int v6; // r0
  unsigned __int8 *v7; // r0
  unsigned __int8 *v8; // r0

  v0 = EC_GFp_nist_method();
  v1 = (unsigned __int8 *)EC_GROUP_new(v0);
  v2 = v1;
  if ( !v1 )
  {
    return nullptr;
  }

  if ( !EC_GROUP_set_curve_GFp((int)v1) )
  {
    error = ERR_peek_last_error();
    if ( HIBYTE(error) != 16 || (error & 0xFFF) - 135 > 1 )
    {
      goto LABEL_xF94;
    }

    ERR_clear_error();
    EC_GROUP_clear_free(v2);
    v6 = EC_GFp_mont_method(v5);
    v7 = (unsigned __int8 *)EC_GROUP_new(v6);
    v2 = v7;
    if ( v7 )
    {
      if ( EC_GROUP_set_curve_GFp((int)v7) )
      {
        return v2;
      }

LABEL_xF94:
      v8 = v2;
      v2 = nullptr;
      EC_GROUP_clear_free(v8);
      return v2;
    }

    return nullptr;
  }

  return v2;
}
