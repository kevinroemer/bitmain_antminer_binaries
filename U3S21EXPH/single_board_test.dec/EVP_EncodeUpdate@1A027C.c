_DWORD *__fastcall EVP_EncodeUpdate(_DWORD *result, _BYTE *a2, _DWORD *a3, char *a4, signed int a5)
{
  signed int v6; // r5
  signed int *v7; // r10
  int v10; // r2
  signed int v11; // r3
  char *v12; // r11
  int v13; // r0
  signed int v14; // r3
  int v15; // r7

  v6 = a5;
  v7 = result;
  *a3 = 0;
  if ( a5 > 0 )
  {
    v10 = result[1];
    if ( v10 > 80 )
    {
      OpenSSLDie("encode.c", 142, "ctx->length <= (int)sizeof(ctx->enc_data)");
    }

    v11 = *result;
    if ( v10 > *result + a5 )
    {
      result = sub_4B2D8((char *)result + v11 + 8, a4, a5);
      *v7 += a5;
    }
    else
    {
      v12 = (char *)*result;
      if ( v11 )
      {
        v15 = v10 - v11;
        v6 = a5 - (v10 - v11);
        sub_4B2D8((char *)result + v11 + 8, a4, v10 - v11);
        a4 += v15;
        result = (_DWORD *)EVP_EncodeBlock(a2, (int)(v7 + 2), v7[1]);
        *v7 = 0;
        v12 = (char *)result + 1;
        *((_BYTE *)result + (_DWORD)a2) = 10;
        *((_BYTE *)result + (_DWORD)a2 + 1) = 0;
        a2 = (char *)result + (_DWORD)a2 + 1;
        v10 = v7[1];
      }

      for ( ; v10 <= v6; a4 += v14 )
      {
        v13 = EVP_EncodeBlock(a2, (int)a4, v10);
        v14 = v7[1];
        a2[v13] = 10;
        a2 += v13 + 1;
        *a2 = 0;
        result = (_DWORD *)(v13 + 1);
        v10 = v7[1];
        v6 -= v14;
        v12 = (char *)result + (_DWORD)v12;
      }

      if ( v6 )
      {
        result = sub_4B2D8(v7 + 2, a4, v6);
      }

      *v7 = v6;
      *a3 = v12;
    }
  }

  return result;
}
