int __fastcall Curl_output_ntlm_wb(int a1, int a2)
{
  int v4; // r5
  char *v5; // r1
  void **v6; // r9
  int *v7; // r11
  int v8; // r5
  int v9; // r2
  int v10; // r6
  char *v12; // r0
  const char *v13; // r1
  const char *v14; // r1
  char *ptr; // [sp+4h] [bp-8h]

  v4 = *(_DWORD *)a1;
  if ( a2 )
  {
    v5 = *(char **)(a1 + 304);
    v6 = (void **)(a1 + 556);
    v7 = (int *)(a1 + 652);
    v8 = v4 + 34352;
  }
  else
  {
    v6 = (void **)(a1 + 568);
    v5 = *(char **)(a1 + 288);
    v7 = (int *)(a1 + 628);
    v8 = v4 + 34336;
  }

  v9 = *v7;
  *(_BYTE *)(v8 + 12) = 0;
  if ( !v5 )
  {
    v5 = (char *)&::ptr;
  }

  if ( v9 == 2 )
  {
    v10 = 27;
    v12 = curl_maprintf("TT %s\n", *(const char **)(a1 + 684));
    if ( v12 )
    {
      ptr = v12;
      v10 = ntlm_wb_response(a1, v12, *v7);
      Curl_cfree(ptr);
      if ( !v10 )
      {
        Curl_cfree(*v6);
        v13 = "Proxy-";
        if ( !a2 )
        {
          v13 = &::ptr;
        }

        *v6 = curl_maprintf("%sAuthorization: %s\r\n", v13, *(_DWORD *)(a1 + 688));
        *v7 = 3;
        *(_BYTE *)(v8 + 12) = 1;
        Curl_ntlm_wb_cleanup(a1);
      }
    }
  }

  else if ( v9 == 3 )
  {
    v10 = 0;
    Curl_cfree(*v6);
    *v6 = nullptr;
    *(_BYTE *)(v8 + 12) = 1;
  }
  else
  {
    v10 = ntlm_wb_init((int *)a1, v5);
    if ( !v10 )
    {
      v10 = ntlm_wb_response(a1, "YR\n", *v7);
      if ( !v10 )
      {
        Curl_cfree(*v6);
        v14 = "Proxy-";
        if ( !a2 )
        {
          v14 = &::ptr;
        }

        *v6 = curl_maprintf("%sAuthorization: %s\r\n", v14, *(_DWORD *)(a1 + 688));
        Curl_cfree(*(void **)(a1 + 688));
        *(_DWORD *)(a1 + 688) = 0;
      }
    }
  }

  return v10;
}
