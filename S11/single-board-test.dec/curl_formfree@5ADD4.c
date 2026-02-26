void __fastcall curl_formfree(void *a1)
{
  void *v1; // r4
  void *v2; // r0
  void *v3; // r6
  int v4; // r3

  v1 = a1;
  if ( a1 )
  {
    do
    {
      v3 = *(void **)v1;
      curl_formfree(*((_DWORD *)v1 + 9));
      v4 = *((_DWORD *)v1 + 10);
      if ( (v4 & 4) != 0 )
      {
        if ( (v4 & 0x58) == 0 )
        {
          goto LABEL_xE16;
        }
      }
      else
      {
        Curl_cfree(*((void **)v1 + 1));
        if ( (*((_DWORD *)v1 + 10) & 0x58) == 0 )
        {
LABEL_xE16:
          Curl_cfree(*((void **)v1 + 3));
        }
      }

      Curl_cfree(*((void **)v1 + 7));
      Curl_cfree(*((void **)v1 + 11));
      v2 = v1;
      v1 = v3;
      Curl_cfree(v2);
    }
    while ( v3 );
  }
}
