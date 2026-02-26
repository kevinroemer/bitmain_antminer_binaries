int __fastcall curl_easy_pause(_DWORD *a1, char a2)
{
  int v2; // r4
  int v4; // r2
  unsigned int v5; // r4
  int v6; // r2
  void *v7; // r7
  int v8; // r6

  if ( (a2 & 1) != 0 )
  {
    v2 = 16;
  }
  else
  {
    v2 = 0;
  }

  if ( (a2 & 4) != 0 )
  {
    v4 = 32;
  }
  else
  {
    v4 = 0;
  }

  v5 = v2 | a1[76] & 0xFFFFFFCF | v4;
  v6 = v5 & 0x10;
  a1[76] = v5;
  if ( (v5 & 0x10) == 0 )
  {
    v7 = (void *)a1[8558];
    if ( v7 )
    {
      a1[8558] = 0;
      v8 = Curl_client_chop_write(a1[2], a1[8560], v7, a1[8559]);
      Curl_cfree(v7);
      if ( v8 )
      {
        return v8;
      }
    }
  }

  if ( (v5 & 0x30) == 48 )
  {
    return 0;
  }

  Curl_expire(a1, 1, v6);
  return 0;
}
