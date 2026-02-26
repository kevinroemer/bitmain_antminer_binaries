int __fastcall Curl_raw_toupper(int result)
{
  if ( (unsigned int)(result - 97) <= 25 )
  {
    return (unsigned __int8)(result - 32);
  }

  return result;
}
