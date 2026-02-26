int get_domain_num()
{
  if ( is_S9() )
  {
    return 21;
  }

  if ( is_S9i() )
  {
    return 21;
  }

  if ( is_S9_plus() )
  {
    return 28;
  }

  if ( is_T9() )
  {
    return 21;
  }

  if ( is_T9_plus() )
  {
    return 18;
  }

  if ( is_S9_Hydro() )
  {
    return 18;
  }

  if ( is_R4() )
  {
    return 21;
  }

  return 21;
}
