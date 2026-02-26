int __fastcall json_number_value(double a1)
{
  if ( LODWORD(a1) && *(_DWORD *)LODWORD(a1) == 3 )
  {
    a1 = (double)json_integer_value(SLODWORD(a1));
  }

  else if ( LODWORD(a1) )
  {
    if ( *(_DWORD *)LODWORD(a1) == 4 )
    {
      LODWORD(a1) = json_real_value(SLODWORD(a1));
    }
  }

  return LODWORD(a1);
}
