int __fastcall SSL_COMP_get_name(int result)
{
  if ( result )
  {
    return COMP_get_name(result);
  }

  return result;
}
