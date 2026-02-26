int __fastcall ASN1_STRING_set(signed int *a1, char *s, int a3)
{
  signed int v3; // r5
  int result; // r0
  signed int v7; // r8
  _BYTE *v8; // r7
  _BYTE *v9; // r7

  v3 = a3;
  if ( a3 < 0 )
  {
    result = (int)s;
    if ( !s )
    {
      return result;
    }

    v3 = strlen(s);
  }

  if ( v3 <= *a1 )
  {
    if ( a1[2] )
    {
      goto LABEL_x68E;
    }

LABEL_x6F4:
    v7 = 0;
    v9 = CRYPTO_malloc(v3 + 1, (int)"asn1_lib.c", 376);
    a1[2] = (signed int)v9;
    if ( !v9 )
    {
      goto LABEL_x6CC;
    }

    goto LABEL_x68E;
  }

  v7 = a1[2];
  if ( !v7 )
  {
    goto LABEL_x6F4;
  }

  v8 = CRYPTO_realloc(a1[2], v3 + 1, (int)"asn1_lib.c", 378);
  a1[2] = (signed int)v8;
  if ( !v8 )
  {
LABEL_x6CC:
    ERR_put_error(13, 186, 65, (int)"asn1_lib.c", 381);
    a1[2] = v7;
    return 0;
  }

LABEL_x68E:
  *a1 = v3;
  result = 1;
  if ( s )
  {
    memcpy((void *)a1[2], s, v3);
    result = 1;
    *(_BYTE *)(a1[2] + v3) = 0;
  }

  return result;
}
