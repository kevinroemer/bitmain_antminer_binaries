int __fastcall Curl_output_ntlm(_DWORD *a1, int a2)
{
  int v3; // r3
  const char *v4; // r5
  const char *v5; // r2
  void **v6; // r8
  int *v7; // r10
  int v8; // r4
  int v9; // r7
  int v10; // r5
  const char *v11; // r1
  const char *v13; // r1
  void *ptr; // [sp+8h] [bp-8h] BYREF
  int v15; // [sp+Ch] [bp-4h] BYREF

  ptr = nullptr;
  v15 = 0;
  v3 = *a1;
  if ( a2 )
  {
    v4 = (const char *)a1[76];
    v5 = (const char *)a1[77];
    v6 = (void **)(a1 + 139);
    v7 = a1 + 163;
    v8 = v3 + 34352;
  }
  else
  {
    v6 = (void **)(a1 + 142);
    v4 = (const char *)a1[72];
    v7 = a1 + 157;
    v5 = (const char *)a1[73];
    v8 = v3 + 34336;
  }

  v9 = *v7;
  *(_BYTE *)(v8 + 12) = 0;
  if ( !v4 )
  {
    v4 = &::ptr;
  }

  if ( !v5 )
  {
    v5 = &::ptr;
  }

  switch ( v9 )
  {
    case 3:
      *v7 = 4;
      goto LABEL_x44A;

    case 4:
LABEL_x44A:
      Curl_cfree(*v6);
      v10 = 0;
      *v6 = nullptr;
      *(_BYTE *)(v8 + 12) = 1;
      return v10;

    case 2:
      v10 = Curl_sasl_create_ntlm_type3_message(v3, v4, v5, v7, &ptr, &v15);
      if ( v10 )
      {
        return v10;
      }

      if ( ptr )
      {
        Curl_cfree(*v6);
        v13 = "Proxy-";
        if ( !a2 )
        {
          v13 = &::ptr;
        }

        *v6 = curl_maprintf("%sAuthorization: NTLM %s\r\n", v13, ptr);
        Curl_cfree(ptr);
        if ( *v6 )
        {
          *v7 = 3;
          *(_BYTE *)(v8 + 12) = 1;
          return v10;
        }

        return 27;
      }

      return 0;
  }

  v10 = Curl_sasl_create_ntlm_type1_message(v4, v5, v7, &ptr, &v15);
  if ( v10 )
  {
    return v10;
  }

  if ( !ptr )
  {
    return 0;
  }

  Curl_cfree(*v6);
  v11 = "Proxy-";
  if ( !a2 )
  {
    v11 = &::ptr;
  }

  *v6 = curl_maprintf("%sAuthorization: NTLM %s\r\n", v11, ptr);
  Curl_cfree(ptr);
  if ( !*v6 )
  {
    return 27;
  }

  return v10;
}
