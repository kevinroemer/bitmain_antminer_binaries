int __fastcall EVP_EncryptUpdate(_DWORD *a1, int a2, int *a3, char *a4, signed int a5)
{
  int v6; // r7
  char *v8; // r9
  int v9; // r10
  signed int v10; // r5
  int v11; // r6
  int v12; // r7
  int v13; // r11
  int v14; // r0
  int result; // r0
  size_t v16; // r7
  int v17; // r5

  v6 = *a1;
  v8 = a4;
  v9 = a2;
  v10 = a5;
  if ( (*(_DWORD *)(*a1 + 16) & 0x100000) != 0 )
  {
    v14 = (*(int (**)(void))(v6 + 24))();
    if ( v14 >= 0 )
    {
      *a3 = v14;
      return 1;
    }

    return 0;
  }

  if ( a5 <= 0 )
  {
    *a3 = *(_DWORD *)(*a1 + 16) & 0x100000;
    return a5 == 0;
  }

  v11 = a1[3];
  if ( v11 || (a5 & a1[26]) != 0 )
  {
    v12 = *(_DWORD *)(v6 + 4);
    if ( v12 > 32 )
    {
      OpenSSLDie("evp_enc.c", 348, "bl <= (int)sizeof(ctx->buf)");
    }

    if ( v11 )
    {
      if ( v12 > a5 + v11 )
      {
        sub_4B2D8((char *)a1 + v11 + 48, a4, a5);
        a1[3] += a5;
        *a3 = 0;
        return 1;
      }

      v13 = v12 - v11;
      sub_4B2D8((char *)a1 + v11 + 48, a4, v12 - v11);
      if ( !(*(int (__fastcall **)(_DWORD *, int, _DWORD *, int))(*a1 + 24))(a1, v9, a1 + 12, v12) )
      {
        return 0;
      }

      v10 = a5 - v13;
      v8 += v13;
      v9 += v12;
      *a3 = v12;
    }
    else
    {
      *a3 = 0;
    }

    v16 = (v12 - 1) & v10;
    v17 = v10 - v16;
    if ( v17 <= 0 )
    {
LABEL_x6B2:
      if ( v16 )
      {
        sub_4B2D8(a1 + 12, &v8[v17], v16);
      }

      a1[3] = v16;
      return 1;
    }

    if ( (*(int (__fastcall **)(_DWORD *, int, char *, int))(*a1 + 24))(a1, v9, v8, v17) )
    {
      *a3 += v17;
      goto LABEL_x6B2;
    }

    return 0;
  }

  result = (*(int (__fastcall **)(_DWORD *, int, char *, signed int))(v6 + 24))(a1, a2, a4, a5);
  if ( result )
  {
    *a3 = a5;
    return 1;
  }
  else
  {
    *a3 = 0;
  }

  return result;
}
