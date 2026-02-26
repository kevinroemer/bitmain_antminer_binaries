_DWORD *__fastcall ASN1_pack_string(int a1, int (__fastcall *a2)(int, _BYTE **), _DWORD **a3)
{
  _DWORD *v6; // r4
  int v7; // r0
  _BYTE *v8; // r0
  _DWORD *v10; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  _BYTE *v13; // [sp+Ch] [bp-8h] BYREF

  if ( a3 )
  {
    v6 = *a3;
    if ( *a3 )
    {
      goto LABEL_x1D4;
    }

    v12 = ASN1_STRING_new();
    v6 = v12;
    if ( v12 )
    {
      *a3 = v12;
      goto LABEL_x1D4;
    }

LABEL_x250:
    ERR_put_error(13, 124, 65, (int)"asn_pack.c", 134);
    return nullptr;
  }

  v6 = ASN1_STRING_new();
  if ( !v6 )
  {
    goto LABEL_x250;
  }

LABEL_x1D4:
  v7 = a2(a1, nullptr);
  *v6 = v7;
  if ( v7 )
  {
    v8 = CRYPTO_malloc(v7, (int)"asn_pack.c", 146);
    v13 = v8;
    if ( v8 )
    {
      v6[2] = v8;
      a2(a1, &v13);
      return v6;
    }

    ERR_put_error(13, 124, 65, (int)"asn_pack.c", 147);
  }
  else
  {
    ERR_put_error(13, 124, 112, (int)"asn_pack.c", 143);
  }

  if ( a3 )
  {
    if ( *a3 )
    {
      return nullptr;
    }
    else
    {
      v10 = v6;
      v6 = nullptr;
      ASN1_STRING_free(v10);
      *a3 = nullptr;
    }
  }
  else
  {
    v11 = v6;
    v6 = nullptr;
    ASN1_STRING_free(v11);
  }

  return v6;
}
