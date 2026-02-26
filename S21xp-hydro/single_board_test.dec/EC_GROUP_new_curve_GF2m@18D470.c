unsigned __int8 *EC_GROUP_new_curve_GF2m()
{
  int v0; // r0
  unsigned __int8 *v1; // r0
  unsigned __int8 *v2; // r4
  unsigned __int8 *v4; // r0

  v0 = EC_GF2m_simple_method();
  v1 = (unsigned __int8 *)EC_GROUP_new(v0);
  v2 = v1;
  if ( v1 )
  {
    if ( !EC_GROUP_set_curve_GF2m((int)v1) )
    {
      v4 = v2;
      v2 = nullptr;
      EC_GROUP_clear_free(v4);
    }
  }

  return v2;
}
