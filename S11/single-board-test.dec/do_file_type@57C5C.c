int __fastcall do_file_type(_BYTE *a1)
{
  if ( !a1 || !*a1 || Curl_raw_equal(a1, "PEM") )
  {
    return 1;
  }

  if ( Curl_raw_equal(a1, (unsigned __int8 *)"DER") )
  {
    return 2;
  }

  if ( Curl_raw_equal(a1, "ENG") )
  {
    return 42;
  }

  if ( Curl_raw_equal(a1, "P12") )
  {
    return 43;
  }

  return -1;
}
