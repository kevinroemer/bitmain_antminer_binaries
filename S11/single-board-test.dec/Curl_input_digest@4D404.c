int __fastcall Curl_input_digest(_DWORD *a1, int a2, int a3)
{
  int v4; // r6
  int v5; // r6
  int v7; // r4
  int v8; // r5
  const unsigned __int16 *v9; // r2
  int v10; // t1

  v4 = *a1 + 34048;
  if ( a2 )
  {
    v5 = *a1 + 34300;
  }
  else
  {
    v5 = *a1 + 34264;
  }

  if ( !Curl_raw_nequal("Digest", a3, 6) )
  {
    return 61;
  }

  v7 = *(unsigned __int8 *)(a3 + 6);
  v8 = a3 + 6;
  if ( v7 )
  {
    v9 = *_ctype_b_loc();
    do
    {
      if ( (v9[v7] & 0x2000) == 0 )
      {
        break;
      }

      v10 = *(unsigned __int8 *)++v8;
      v7 = v10;
    }
    while ( v10 );
  }

  return Curl_sasl_decode_digest_http_message(v8, v5);
}
