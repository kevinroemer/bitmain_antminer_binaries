int __fastcall c2i_ASN1_BIT_STRING(int *a1, unsigned __int8 **a2, int a3)
{
  int v6; // r4
  int v7; // r6
  unsigned int v8; // r7
  char *v9; // r6
  size_t v10; // r9
  _BYTE *v11; // r0
  _BYTE *v12; // r10
  __int16 v14; // r2

  if ( a3 <= 0 )
  {
    v14 = 152;
    v6 = 0;
    goto LABEL_xD804;
  }

  if ( a1 && (v6 = *a1) != 0 )
  {
    v7 = (int)*a2;
    v8 = **a2;
    if ( v8 > 7 )
    {
      ERR_put_error(13, 189, 220, (int)"crypto/asn1/a_bitstr.c", 137);

LABEL_xD7DA:
      if ( *a1 == v6 )
      {
        return 0;
      }

LABEL_xD7E0:
      ASN1_BIT_STRING_free(v6);
      return 0;
    }
  }
  else
  {
    v6 = ASN1_BIT_STRING_new();
    if ( !v6 )
    {
      return 0;
    }

    v7 = (int)*a2;
    v8 = **a2;
    if ( v8 > 7 )
    {
      v14 = 220;
      goto LABEL_xD804;
    }
  }

  v9 = (char *)(v7 + 1);
  v10 = a3 - 1;
  *(_DWORD *)(v6 + 12) = v8 | 8 | *(_DWORD *)(v6 + 12) & 0xFFFFFFF0;
  if ( a3 == 1 )
  {
    v12 = nullptr;
    goto LABEL_xD7A0;
  }

  v11 = CRYPTO_malloc((void *)(a3 - 1));
  v12 = v11;
  if ( !v11 )
  {
    v14 = 65;

LABEL_xD804:
    ERR_put_error(13, 189, v14, (int)"crypto/asn1/a_bitstr.c", 137);
    if ( !a1 )
    {
      goto LABEL_xD7E0;
    }

    goto LABEL_xD7DA;
  }

  memcpy(v11, v9, v10);
  v9 += v10;
  v12[v10 - 1] &= -1 << v8;

LABEL_xD7A0:
  *(_DWORD *)v6 = v10;
  CRYPTO_free(*(void **)(v6 + 8));
  *(_DWORD *)(v6 + 8) = v12;
  *(_DWORD *)(v6 + 4) = 3;
  if ( a1 )
  {
    *a1 = v6;
  }

  *a2 = (unsigned __int8 *)v9;
  return v6;
}
