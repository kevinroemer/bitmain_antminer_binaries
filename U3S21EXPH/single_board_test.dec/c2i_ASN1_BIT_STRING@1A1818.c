_DWORD *__fastcall c2i_ASN1_BIT_STRING(_DWORD **a1, _DWORD *a2, int a3)
{
  _DWORD *v6; // r4
  unsigned int v7; // r6
  __int16 v8; // r2
  _DWORD *v9; // r0
  char *v11; // r10
  size_t v12; // r9
  _BYTE *v13; // r0
  _BYTE *v14; // r8
  void *v15; // r0

  if ( a3 <= 0 )
  {
    v6 = nullptr;
    ERR_put_error(13, 189, 152, (int)"a_bitstr.c", 179);
    return v6;
  }

  if ( !a1 || (v6 = *a1) == nullptr )
  {
    v6 = ASN1_STRING_type_new(3);
    if ( !v6 )
    {
      return nullptr;
    }
  }

  v7 = *(unsigned __int8 *)*a2;
  if ( v7 > 7 )
  {
    v8 = 220;
    goto LABEL_x83C;
  }

  v11 = (char *)(*a2 + 1);
  v12 = a3 - 1;
  v6[3] = v7 | 8 | v6[3] & 0xFFFFFFF0;
  if ( a3 == 1 )
  {
    v14 = nullptr;
    goto LABEL_x8B2;
  }

  v13 = CRYPTO_malloc(a3 - 1, (int)"a_bitstr.c", 158);
  v14 = v13;
  if ( v13 )
  {
    sub_4B2D8(v13, v11, v12);
    v11 += v12;
    v14[v12 - 1] &= -1 << v7;

LABEL_x8B2:
    v15 = (void *)v6[2];
    *v6 = v12;
    if ( v15 )
    {
      CRYPTO_free(v15);
    }

    v6[2] = v14;
    v6[1] = 3;
    if ( a1 )
    {
      *a1 = v6;
    }

    *a2 = v11;
    return v6;
  }

  v8 = 65;

LABEL_x83C:
  ERR_put_error(13, 189, v8, (int)"a_bitstr.c", 179);
  if ( a1 && v6 == *a1 )
  {
    return nullptr;
  }

  v9 = v6;
  v6 = nullptr;
  ASN1_STRING_free(v9);
  return v6;
}
