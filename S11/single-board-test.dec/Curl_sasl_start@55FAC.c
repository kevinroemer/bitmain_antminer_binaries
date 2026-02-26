int __fastcall Curl_sasl_start(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r7
  int v7; // r1
  int v9; // r0
  int v10; // r11
  int v11; // r10
  const char *v12; // r8
  char *v13; // r2
  int ntlm_type1_message; // r5
  int v15; // r0
  int v17; // r5
  int v18; // r5
  size_t v19; // r7
  size_t v20; // r0
  char *v21; // [sp+18h] [bp-Ch] BYREF
  size_t v22[2]; // [sp+1Ch] [bp-8h] BYREF

  v5 = *(_DWORD *)(a1 + 8);
  v7 = *(_DWORD *)(a1 + 12);
  v9 = *(_DWORD *)a2;
  v21 = nullptr;
  *(_DWORD *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 22) = a3;
  v22[0] = 0;
  *a4 = 0;
  if ( (v7 & v5 & 0x20) == 0 || **(_BYTE **)(a2 + 292) )
  {
    if ( !*(_BYTE *)(a2 + 497) )
    {
      v11 = *(unsigned __int8 *)(a2 + 497);
      v10 = 16;
      v12 = (const char *)v11;
      goto LABEL_x600A;
    }

    if ( ((unsigned __int8)v7 & (unsigned __int8)v5 & 8) != 0 )
    {
      v10 = 16;
      *(_DWORD *)(a1 + 16) = 8;
      v11 = 6;
      v12 = "DIGEST-MD5";
      goto LABEL_x600A;
    }

    if ( ((unsigned __int8)v7 & (unsigned __int8)v5 & 4) != 0 )
    {
      v10 = 16;
      *(_DWORD *)(a1 + 16) = 4;
      v11 = 5;
      v12 = "CRAM-MD5";
      goto LABEL_x600A;
    }

    if ( ((unsigned __int8)v7 & (unsigned __int8)v5 & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 16) = 64;
      if ( !a3 && !*(_BYTE *)(v9 + 1032) )
      {
        v10 = 9;
        v11 = 8;
        v12 = "NTLM";
        goto LABEL_x600A;
      }

      v10 = 9;
      v11 = 8;
      ntlm_type1_message = Curl_sasl_create_ntlm_type1_message(
                             *(_DWORD *)(a2 + 288),
                             *(_DWORD *)(a2 + 292),
                             a2 + 628,
                             (const char **)&v21,
                             v22);
      v12 = "NTLM";
    }

    else if ( ((unsigned __int16)v7 & (unsigned __int16)v5 & 0x100) != 0 && (v17 = *(_DWORD *)(a2 + 300)) != 0 )
    {
      *(_DWORD *)(a1 + 16) = 256;
      if ( !a3 && !*(_BYTE *)(v9 + 1032) )
      {
        v10 = 14;
        v11 = 13;
        v12 = "OAUTHBEARER";
        goto LABEL_x600A;
      }

      v10 = 14;
      v11 = 13;
      v12 = "OAUTHBEARER";
      ntlm_type1_message = sasl_create_oauth_bearer_message(
                             v9,
                             *(_DWORD *)(a2 + 288),
                             *(_DWORD *)(a2 + 152),
                             *(_DWORD *)(a2 + 176),
                             v17,
                             (const char **)&v21,
                             v22);
    }

    else if ( ((unsigned __int8)v7 & (unsigned __int8)v5 & 0x80) != 0 && (v18 = *(_DWORD *)(a2 + 300)) != 0 )
    {
      *(_DWORD *)(a1 + 16) = 128;
      if ( !a3 && !*(_BYTE *)(v9 + 1032) )
      {
        v10 = 16;
        v11 = 13;
        v12 = "XOAUTH2";
        goto LABEL_x600A;
      }

      v10 = 16;
      v11 = 13;
      ntlm_type1_message = sasl_create_oauth_bearer_message(
                             v9,
                             *(_DWORD *)(a2 + 288),
                             0,
                             0,
                             v18,
                             (const char **)&v21,
                             v22);
      v12 = "XOAUTH2";
    }

    else if ( ((unsigned __int8)v7 & (unsigned __int8)v5 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 16) = 1;
      if ( !a3 && !*(_BYTE *)(v9 + 1032) )
      {
        v10 = 3;
        v11 = 2;
        v12 = "LOGIN";
        goto LABEL_x600A;
      }

      v10 = 3;
      v11 = 2;
      ntlm_type1_message = sasl_create_login_message(v9, *(char **)(a2 + 288), (const char **)&v21, v22);
      v12 = "LOGIN";
    }
    else
    {
      v11 = (unsigned __int8)v7 & (unsigned __int8)v5 & 2;
      if ( ((unsigned __int8)v7 & (unsigned __int8)v5 & 2) == 0 )
      {
        v10 = 16;
        v12 = nullptr;
        goto LABEL_x600A;
      }

      *(_DWORD *)(a1 + 16) = 2;
      if ( !a3 && !*(_BYTE *)(v9 + 1032) )
      {
        v12 = "PLAIN";
        v10 = 16;
        v11 = 1;
        goto LABEL_x600A;
      }

      v10 = 16;
      v12 = "PLAIN";
      ntlm_type1_message = sasl_create_plain_message(
                             v9,
                             *(char **)(a2 + 288),
                             *(const char **)(a2 + 292),
                             (const char **)&v21,
                             v22);
      v11 = 1;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 32;
    if ( !a3 && !*(_BYTE *)(v9 + 1032) )
    {
      v10 = 16;
      v11 = 4;
      v12 = "EXTERNAL";

LABEL_x600A:
      v13 = nullptr;
      goto LABEL_x600E;
    }

    v12 = "EXTERNAL";
    v10 = 16;
    ntlm_type1_message = sasl_create_login_message(v9, *(char **)(a2 + 288), (const char **)&v21, v22);
    v11 = 4;
  }

  v13 = v21;
  if ( ntlm_type1_message )
  {
    goto LABEL_x6036;
  }

  if ( v21 )
  {
    v19 = *(_DWORD *)(*(_DWORD *)a1 + 12);
    if ( v19 )
    {
      v20 = strlen(v12);
      v13 = v21;
      if ( v19 < v20 + v22[0] )
      {
        Curl_cfree(v21);
        v21 = nullptr;
        v13 = nullptr;
      }
    }
  }

LABEL_x600E:
  ntlm_type1_message = (int)v12;
  if ( v12 )
  {
    v15 = (*(int (__fastcall **)(int, const char *, char *))(*(_DWORD *)a1 + 16))(a2, v12, v13);
    v13 = v21;
    ntlm_type1_message = v15;
    if ( !v15 )
    {
      if ( !v21 )
      {
        v10 = v11;
      }

      *a4 = 1;
      *(_DWORD *)(a1 + 4) = v10;
    }
  }

LABEL_x6036:
  Curl_cfree(v13);
  return ntlm_type1_message;
}
