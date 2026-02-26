int __fastcall ASN1_STRING_set(signed int *a1, const char *a2, int a3)
{
  signed int v3; // r5
  int result; // r0
  signed int v7; // r8
  _BYTE *v8; // r7
  _BYTE *v9; // r7

  v3 = a3;
  if ( a3 < 0 )
  {
    result = (int)a2;
    if ( !a2 )
    {
      return result;
    }

    v3 = sub_4B2A4(a2);
  }

  if ( v3 <= *a1 )
  {
    if ( a1[2] )
    {
      goto LABEL_x1CE;
    }

LABEL_x234:
    v7 = 0;
    v9 = CRYPTO_malloc(v3 + 1, (int)"asn1_lib.c", 376);
    a1[2] = (signed int)v9;
    if ( !v9 )
    {
      goto LABEL_x20C;
    }

    goto LABEL_x1CE;
  }

  v7 = a1[2];
  if ( !v7 )
  {
    goto LABEL_x234;
  }

  v8 = CRYPTO_realloc(a1[2], v3 + 1, (int)"asn1_lib.c", 378);
  a1[2] = (signed int)v8;
  if ( !v8 )
  {
LABEL_x20C:
    ERR_put_error(13, 186, 65, (int)"asn1_lib.c", 381);
    a1[2] = v7;
    return 0;
  }

LABEL_x1CE:
  *a1 = v3;
  result = 1;
  if ( a2 )
  {
    sub_4B2D8((void *)a1[2], a2, v3);
    result = 1;
    *(_BYTE *)(a1[2] + v3) = 0;
  }

  return result;
}
