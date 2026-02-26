int __fastcall Curl_sasl_decode_ntlm_type2_message(int a1, const char *a2, _DWORD *a3)
{
  int v3; // r3
  bool v6; // zf
  int v7; // r4
  int v9; // r0
  const char *v10; // r7
  size_t v11; // r3
  void *v12; // r0
  int v13; // r0
  _DWORD *v14; // r7
  int v15; // r3
  unsigned int v16; // r8
  size_t v17; // r9
  size_t v18; // r10
  unsigned int v19; // r0
  unsigned int v20; // r11
  void *v21; // r0
  void *s1; // [sp+0h] [bp-Ch] BYREF
  size_t v23[2]; // [sp+4h] [bp-8h] BYREF

  v3 = *(unsigned __int8 *)a2;
  s1 = nullptr;
  v6 = v3 == 61;
  if ( v3 != 61 )
  {
    v6 = v3 == 0;
  }

  v23[0] = 0;
  if ( v6 )
  {
    goto LABEL_xB56;
  }

  v9 = Curl_base64_decode(a2, &s1, v23);
  v7 = v9;
  if ( v9 )
  {
    return v7;
  }

  v10 = (const char *)s1;
  if ( !s1 )
  {
LABEL_xB56:
    v7 = 61;
    Curl_infof(a1, "NTLM handshake failure (empty type-2 message)\n");
    return v7;
  }

  v11 = v23[0];
  a3[1] = 0;
  if ( v11 > 31 && !strcmp(v10, "NTLMSSP") && !memcmp(v10 + 8, &type2_marker_22960, 4u) )
  {
    v13 = Curl_read32_le(v10 + 20);
    v14 = s1;
    a3[1] = v13;
    v15 = v14[7];
    a3[2] = v14[6];
    a3[3] = v15;
    if ( (v13 & 0x800000) == 0 )
    {
LABEL_xBE4:
      Curl_cfree(v14);
      return v7;
    }

    v16 = v23[0];
    if ( v23[0] <= 47 )
    {
      v17 = 0;

LABEL_xBE0:
      a3[5] = v17;
      goto LABEL_xBE4;
    }

    v18 = Curl_read16_le(v14 + 10);
    v19 = Curl_read32_le(v14 + 11);
    v20 = v19;
    if ( !v18 )
    {
      v14 = s1;
      v17 = 0;
      goto LABEL_xBE0;
    }

    v17 = v18;
    if ( v16 >= v18 + v19 && v19 > 47 )
    {
      v21 = Curl_cmalloc(v18);
      a3[4] = v21;
      if ( v21 )
      {
        memcpy(v21, (char *)v14 + v20, v18);
        v14 = s1;
        goto LABEL_xBE0;
      }

      v7 = 27;
    }
    else
    {
      v7 = 61;
      Curl_infof(
        a1,
        "NTLM handshake failure (bad type-2 message). Target Info Offset Len is set incorrect by the peer\n");
    }

    v12 = s1;
  }
  else
  {
    v12 = (void *)v10;
    v7 = 61;
  }

  Curl_cfree(v12);
  Curl_infof(a1, "NTLM handshake failure (bad type-2 message)\n");
  return v7;
}
