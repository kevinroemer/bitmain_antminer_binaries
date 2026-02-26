signed int *__fastcall ASN1_BIT_STRING_set_bit(signed int *result, int a2, int a3)
{
  int v3; // r5
  int v4; // r7
  bool v5; // cf
  int v6; // r1
  int *v7; // r4
  char v8; // r8
  int v9; // r5
  signed int v10; // r1
  bool v11; // cc
  _BYTE *v12; // r6
  int v13; // r3
  int v14; // r1
  int v15; // r2
  void *v16; // r0
  int v17; // r9

  v3 = a2 + 7;
  v4 = 1 << (~(_BYTE)a2 & 7);
  v5 = a2 < 0;
  v6 = a2 & ~(a2 >> 31);
  if ( v5 )
  {
    v6 = v3;
  }

  v7 = result;
  if ( a3 )
  {
    v8 = v4;
  }
  else
  {
    v8 = 0;
  }

  v9 = v6 >> 3;
  if ( result )
  {
    v10 = *result;
    v11 = v9 < *result;
    result[3] &= 4294967280u;
    if ( !v11 || (v12 = (_BYTE *)result[2]) == nullptr )
    {
      if ( !a3 )
      {
        return (signed int *)1;
      }

      v16 = (void *)result[2];
      v17 = v9 + 1;
      if ( v16 )
      {
        v12 = CRYPTO_realloc_clean(v16, v10, v9 + 1, (int)"a_bitstr.c", 211);
      }
      else
      {
        v12 = CRYPTO_malloc(v9 + 1, (int)"a_bitstr.c", 208);
      }

      if ( !v12 )
      {
        ERR_put_error(13, 183, 65, (int)"a_bitstr.c", 213);
        return nullptr;
      }

      if ( v17 - *v7 > 0 )
      {
        memset(&v12[*v7], 0, v17 - *v7);
      }

      v7[2] = (int)v12;
      *v7 = v17;
    }

    v12[v9] = v12[v9] & ~(_BYTE)v4 | v8;
    v13 = *v7;
    if ( *v7 > 0 )
    {
      v14 = v7[2];
      v15 = v14 + v13;
      do
      {
        if ( *(_BYTE *)(v15 - 1) )
        {
          break;
        }

        --v13;
        v15 = v14 + v13;
        *v7 = v13;
      }
      while ( v13 );
    }

    return (signed int *)1;
  }

  return result;
}
