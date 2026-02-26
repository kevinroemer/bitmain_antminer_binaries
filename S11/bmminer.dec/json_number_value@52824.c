int __fastcall json_number_value(double a1)
{
  __int64 v1; // d0

  if ( LODWORD(a1) )
  {
    if ( *(_DWORD *)LODWORD(a1) == 3 )
    {
      a1 = (double)*(__int64 *)(LODWORD(a1) + 8);
    }

    else if ( *(_DWORD *)LODWORD(a1) == 4 )
    {
      v1 = *(_QWORD *)(LODWORD(a1) + 8);
    }
  }

  return LODWORD(a1);
}
