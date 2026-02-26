int __fastcall Curl_pp_vsendf(_DWORD *a1, const char *a2, int *a3)
{
  int *v5; // r7
  char *v6; // r0
  char *v7; // r8
  char *v8; // r6
  size_t v9; // r8
  int v10; // r5
  size_t v11; // r3
  _DWORD *v13; // r4
  __time_t v14; // r1
  __time_t v15[3]; // [sp+8h] [bp-14h] BYREF
  size_t v16; // [sp+14h] [bp-8h] BYREF

  v5 = (int *)a1[11];
  v6 = curl_maprintf("%s\r\n", a2);
  v7 = v6;
  if ( !v6 )
  {
    return 27;
  }

  v8 = curl_mvaprintf(v6, a3);
  Curl_cfree(v7);
  if ( !v8 )
  {
    return 27;
  }

  v16 = 0;
  v9 = strlen(v8);
  Curl_pp_init((int)a1);
  v10 = Curl_write((int)v5, v5[85], (int)v8, v9, (int *)&v16);
  if ( v10 )
  {
    Curl_cfree(v8);
  }
  else
  {
    if ( *(_BYTE *)(*v5 + 784) )
    {
      Curl_debug(*v5, 2u, v8, v16, (int)v5);
    }

    if ( v9 == v16 )
    {
      Curl_cfree(v8);
      a1[5] = 0;
      a1[7] = 0;
      a1[6] = 0;
      v13 = a1 + 8;
      curlx_tvnow(v15);
      v14 = v15[1];
      *v13 = v15[0];
      v13[1] = v14;
    }
    else
    {
      v11 = v9 - v16;
      a1[5] = v8;
      a1[6] = v11;
      a1[7] = v9;
    }
  }

  return v10;
}
