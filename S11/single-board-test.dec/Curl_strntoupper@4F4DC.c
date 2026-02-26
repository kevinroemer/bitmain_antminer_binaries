_BYTE *__fastcall Curl_strntoupper(_BYTE *result, unsigned __int8 *a2, int a3)
{
  char v3; // r3
  int v4; // t1
  char v5; // r5

  for ( ; a3; --a3 )
  {
    v4 = *a2++;
    v3 = v4;
    v5 = v4 - 32;
    if ( (unsigned int)(v4 - 97) <= 25 )
    {
      v3 = v5;
    }

    *result++ = v3;
    if ( !*(a2 - 1) )
    {
      break;
    }
  }

  return result;
}
