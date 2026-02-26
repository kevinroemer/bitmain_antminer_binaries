size_t *__fastcall c2i_ASN1_INTEGER(size_t **a1, unsigned __int8 **a2, unsigned int a3)
{
  unsigned __int8 *v6; // r7
  int v7; // lr
  bool v8; // cf
  int v9; // r2
  int v10; // r8
  size_t *v11; // r7
  size_t *result; // r0
  int v13; // r0
  unsigned __int8 *v14; // r0
  int v15; // t1
  size_t *v16; // r0
  unsigned int v17; // r8
  char *v18; // r3
  int v19; // r11
  int v20; // r9
  int v21; // r10
  bool v22; // cc
  int v23; // r1
  int v24; // r10
  int v25; // r9
  int v26; // r10
  int v27; // r1
  int v28[2]; // [sp+Ch] [bp-8h] BYREF

  if ( !a3 )
  {
    ERR_put_error(13, 226, 222, (int)"crypto/asn1/a_int.c", 154);
    return nullptr;
  }

  if ( a3 == 1 )
  {
    v10 = 1;
    goto LABEL_x170;
  }

  v6 = *a2;
  v7 = **a2;
  if ( !**a2 )
  {
    goto LABEL_x1C4;
  }

  v8 = **a2 == 255;
  if ( v7 == 255 )
  {
    v17 = a3 - 31;
    if ( a3 <= 33 )
    {
      v9 = 0;
      v13 = 1;
    }
    else
    {
      v18 = (char *)(v6 + 35);
      v9 = 0;
      v19 = 1;
      do
      {
        v20 = (unsigned __int8)*(v18 - 33);
        v21 = (unsigned __int8)*(v18 - 34);
        v22 = v17 > v19 + 33;
        v23 = (unsigned __int8)*(v18 - 32);
        v13 = v19 + 32;
        __pld(v18);
        v19 += 32;
        v24 = v20 | v21;
        v25 = (unsigned __int8)*(v18 - 31);
        v26 = v24 | v23;
        v27 = (unsigned __int8)*(v18 - 30);
        v18 += 32;
        v9 |= (unsigned __int8)*(v18 - 47)
            | (unsigned __int8)*(v18 - 48)
            | (unsigned __int8)*(v18 - 49)
            | (unsigned __int8)*(v18 - 50)
            | (unsigned __int8)*(v18 - 51)
            | (unsigned __int8)*(v18 - 52)
            | (unsigned __int8)*(v18 - 53)
            | (unsigned __int8)*(v18 - 54)
            | (unsigned __int8)*(v18 - 55)
            | (unsigned __int8)*(v18 - 56)
            | (unsigned __int8)*(v18 - 57)
            | (unsigned __int8)*(v18 - 58)
            | (unsigned __int8)*(v18 - 59)
            | (unsigned __int8)*(v18 - 60)
            | (unsigned __int8)*(v18 - 61)
            | v26
            | v25
            | v27
            | (unsigned __int8)*(v18 - 46)
            | (unsigned __int8)*(v18 - 45)
            | (unsigned __int8)*(v18 - 44)
            | (unsigned __int8)*(v18 - 43)
            | (unsigned __int8)*(v18 - 42)
            | (unsigned __int8)*(v18 - 41)
            | (unsigned __int8)*(v18 - 40)
            | (unsigned __int8)*(v18 - 39)
            | (unsigned __int8)*(v18 - 38)
            | (unsigned __int8)*(v18 - 37)
            | (unsigned __int8)*(v18 - 36)
            | (unsigned __int8)*(v18 - 35);
      }
      while ( v22 );
    }

    v14 = &v6[v13];
    do
    {
      v15 = *v14++;
      v9 |= v15;
    }
    while ( a3 > v14 - v6 );

    if ( !v9 )
    {
      goto LABEL_x16C;
    }

LABEL_x1C4:
    if ( (v7 & 0x80) == (v6[1] & 0x80) )
    {
      ERR_put_error(13, 226, 221, (int)"crypto/asn1/a_int.c", 187);
      return nullptr;
    }

    v9 = 1;
    goto LABEL_x16C;
  }

  v9 = 0;

LABEL_x16C:
  v10 = a3 - v9;

LABEL_x170:
  if ( a1 )
  {
    v11 = *a1;
    if ( *a1 )
    {
      if ( !ASN1_STRING_set(*a1, nullptr, v10) )
      {
        ERR_put_error(13, 194, 65, (int)"crypto/asn1/a_int.c", 313);
        goto LABEL_x19A;
      }

      c2i_ibuf((_BYTE *)v11[2], v28, *a2, a3);
      if ( !v28[0] )
      {
        *a2 += a3;
        goto LABEL_x214;
      }

      goto LABEL_x200;
    }
  }

  v16 = (size_t *)ASN1_INTEGER_new();
  v11 = v16;
  if ( !v16 )
  {
    return nullptr;
  }

  v16[1] = 2;
  if ( !ASN1_STRING_set(v16, nullptr, v10) )
  {
    ERR_put_error(13, 194, 65, (int)"crypto/asn1/a_int.c", 313);
    if ( !a1 )
    {
      goto LABEL_x1A0;
    }

LABEL_x19A:
    if ( *a1 != v11 )
    {
LABEL_x1A0:
      ASN1_INTEGER_free((int)v11);
      return nullptr;
    }

    return nullptr;
  }

  c2i_ibuf((_BYTE *)v11[2], v28, *a2, a3);
  if ( v28[0] )
  {
LABEL_x200:
    v11[1] |= 256u;
  }

  result = v11;
  *a2 += a3;
  if ( a1 )
  {
LABEL_x214:
    *a1 = v11;
    return v11;
  }

  return result;
}
