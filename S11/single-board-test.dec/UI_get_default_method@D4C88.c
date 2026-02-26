int UI_get_default_method()
{
  int result; // r0

  result = default_UI_meth;
  if ( !default_UI_meth )
  {
    result = UI_OpenSSL(0);
    default_UI_meth = result;
  }

  return result;
}
