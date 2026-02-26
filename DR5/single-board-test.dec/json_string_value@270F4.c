int __fastcall json_string_value(_DWORD *a1)
{
  if ( a1 && *a1 == 2 )
  {
    return a1[2];
  }
  else
  {
    return 0;
  }
}
