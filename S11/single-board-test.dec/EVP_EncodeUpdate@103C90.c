int __fastcall EVP_EncodeUpdate(int result, _BYTE *a2, signed int *a3, char *src, int n)
{
  signed int v6; // r5
  signed int *v7; // r10
  int v10; // r2
  signed int v11; // r3
  signed int v12; // r11
  int v13; // r0
  signed int v14; // r3
  int v15; // r7

  v6 = n;
  v7 = (signed int *)result;
  *a3 = 0;
  if ( n > 0 )
  {
    v10 = *(_DWORD *)(result + 4);
    if ( v10 > 80 )
    {
      OpenSSLDie("encode.c", 142, "ctx->length <= (int)sizeof(ctx->enc_data)");
    }

    v11 = *(_DWORD *)result;
    if ( v10 > *(_DWORD *)result + n )
    {
      result = (int)memcpy((void *)(v11 + 8 + result), src, n);
      *v7 += n;
    }
    else
    {
      v12 = *(_DWORD *)result;
      if ( v11 )
      {
        v15 = v10 - v11;
        v6 = n - (v10 - v11);
        memcpy((void *)(v11 + 8 + result), src, v10 - v11);
        src += v15;
        result = EVP_EncodeBlock(a2, (int)(v7 + 2), v7[1]);
        *v7 = 0;
        v12 = result + 1;
        a2[result] = 10;
        a2[result + 1] = 0;
        a2 += result + 1;
        v10 = v7[1];
      }

      for ( ; v10 <= v6; src += v14 )
      {
        v13 = EVP_EncodeBlock(a2, (int)src, v10);
        v14 = v7[1];
        a2[v13] = 10;
        a2 += v13 + 1;
        *a2 = 0;
        result = v13 + 1;
        v10 = v7[1];
        v6 -= v14;
        v12 += result;
      }

      if ( v6 )
      {
        result = (int)memcpy(v7 + 2, src, v6);
      }

      *v7 = v6;
      *a3 = v12;
    }
  }

  return result;
}
