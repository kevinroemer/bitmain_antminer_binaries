int __fastcall Curl_input_ntlm(int *a1, int a2, unsigned __int8 *a3)
{
  int *v5; // r7
  int result; // r0
  int v7; // r4
  unsigned __int8 *v8; // r5
  const unsigned __int16 **v9; // r0
  unsigned __int8 *v10; // r1
  int v11; // t1
  int v12; // r3

  v5 = a1 + 163;
  if ( !a2 )
  {
    v5 = a1 + 157;
  }

  result = Curl_raw_nequal("NTLM", a3, 4);
  if ( result )
  {
    v7 = a3[4];
    v8 = a3 + 4;
    if ( !v7 )
    {
LABEL_x544:
      v12 = *v5;
      if ( *v5 == 4 )
      {
        Curl_infof(*a1, "NTLM auth restarted\n");
        Curl_http_ntlm_cleanup((int)a1);
      }
      else
      {
        if ( v12 == 3 )
        {
          Curl_infof(*a1, "NTLM handshake rejected\n");
          Curl_http_ntlm_cleanup((int)a1);
          *v5 = 0;
          return 9;
        }

        if ( v12 )
        {
          Curl_infof(*a1, "NTLM handshake failure (internal error)\n");
          return 9;
        }
      }

      *v5 = 1;
      return 0;
    }

    v9 = _ctype_b_loc();
    v10 = v8;
    while ( ((*v9)[v7] & 0x2000) != 0 )
    {
      v11 = *++v10;
      v7 = v11;
      if ( !v11 )
      {
        goto LABEL_x544;
      }
    }

    result = Curl_sasl_decode_ntlm_type2_message(*a1, v10, v5);
    if ( !result )
    {
      *v5 = 2;
    }
  }

  return result;
}
