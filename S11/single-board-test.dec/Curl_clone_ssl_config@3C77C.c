bool __fastcall Curl_clone_ssl_config(int *a1, int a2)
{
  char v3; // r6
  char v5; // r1
  char v6; // r2
  int v7; // r3
  const char *v8; // r0
  char *v9; // r0
  const char *v10; // r0
  char *v11; // r0
  const char *v12; // r0
  char *v13; // r0
  const char *v14; // r0
  char *v15; // r0
  const char *v16; // r3
  char *v17; // r0

  v3 = *((_BYTE *)a1 + 52);
  v5 = *((_BYTE *)a1 + 9);
  v6 = *((_BYTE *)a1 + 8);
  v7 = *a1;
  v8 = (const char *)a1[4];
  *(_BYTE *)(a2 + 52) = v3;
  *(_BYTE *)(a2 + 9) = v5;
  *(_BYTE *)(a2 + 8) = v6;
  *(_DWORD *)a2 = v7;
  if ( !v8 )
  {
    *(_DWORD *)(a2 + 16) = 0;
    v10 = (const char *)a1[3];
    if ( v10 )
    {
      goto LABEL_xC7AE;
    }

LABEL_xC7FA:
    *(_DWORD *)(a2 + 12) = v10;
    v12 = (const char *)a1[9];
    if ( v12 )
    {
      goto LABEL_xC7C0;
    }

    goto LABEL_xC802;
  }

  v9 = Curl_cstrdup(v8);
  *(_DWORD *)(a2 + 16) = v9;
  if ( !v9 )
  {
    return 0;
  }

  v10 = (const char *)a1[3];
  if ( !v10 )
  {
    goto LABEL_xC7FA;
  }

LABEL_xC7AE:
  v11 = Curl_cstrdup(v10);
  *(_DWORD *)(a2 + 12) = v11;
  if ( !v11 )
  {
    return 0;
  }

  v12 = (const char *)a1[9];
  if ( v12 )
  {
LABEL_xC7C0:
    v13 = Curl_cstrdup(v12);
    *(_DWORD *)(a2 + 36) = v13;
    if ( !v13 )
    {
      return 0;
    }

    v14 = (const char *)a1[8];
    if ( v14 )
    {
      goto LABEL_xC7D0;
    }

LABEL_xC80A:
    v16 = (const char *)a1[7];
    *(_DWORD *)(a2 + 32) = v14;
    if ( v16 )
    {
      goto LABEL_xC7E0;
    }

LABEL_xC812:
    *(_DWORD *)(a2 + 28) = v16;
    return 1;
  }

LABEL_xC802:
  *(_DWORD *)(a2 + 36) = v12;
  v14 = (const char *)a1[8];
  if ( !v14 )
  {
    goto LABEL_xC80A;
  }

LABEL_xC7D0:
  v15 = Curl_cstrdup(v14);
  *(_DWORD *)(a2 + 32) = v15;
  if ( v15 )
  {
    v16 = (const char *)a1[7];
    if ( v16 )
    {
LABEL_xC7E0:
      v17 = Curl_cstrdup(v16);
      *(_DWORD *)(a2 + 28) = v17;
      return v17 != nullptr;
    }

    goto LABEL_xC812;
  }

  return 0;
}
