int __fastcall EVP_EncryptFinal_ex(_DWORD *a1, int a2, _DWORD *a3)
{
  int v4; // r4
  unsigned int v7; // r8
  int result; // r0
  int v9; // r3
  int v10; // r0
  char v11; // lr
  unsigned int v12; // r5
  unsigned int v13; // r1
  unsigned int v14; // r4
  char *v15; // r2
  unsigned int v16; // r5
  unsigned int v17; // r3
  int *v18; // r7
  int v19; // r0
  int *v20; // r12
  int v21; // r2
  unsigned int v22; // r5
  bool v23; // cc
  char *v24; // r3
  unsigned int v25; // [sp+8h] [bp-Ch]
  int v26; // [sp+Ch] [bp-8h]

  v4 = *a1;
  if ( (*(_DWORD *)(*a1 + 16) & 0x100000) != 0 )
  {
    v10 = (*(int (**)(void))(v4 + 24))();
    if ( v10 >= 0 )
    {
      goto LABEL_x2850;
    }
  }
  else
  {
    v7 = *(_DWORD *)(v4 + 4);
    if ( v7 > 32 )
    {
      OpenSSLDie("evp_enc.c", 403, "b <= sizeof ctx->buf");
    }

    if ( v7 == 1 )
    {
      *a3 = 0;
      return 1;
    }

    v9 = a1[23];
    v10 = a1[3];
    if ( (v9 & 0x100) == 0 )
    {
      v11 = v7 - v10;
      if ( v7 > v10 )
      {
        v12 = v7 - v10;
        v13 = -((int)a1 + v10 + 48) & 3;
        v14 = a1[3];
        if ( v13 >= v7 - v10 )
        {
          v13 = v7 - v10;
        }

        if ( v12 <= 3 )
        {
          v13 = v7 - v10;
        }

        if ( !v13 )
        {
          goto LABEL_x27AA;
        }

        do
        {
          v15 = (char *)a1 + v14++;
          v15[48] = v11;
        }
        while ( v13 > v14 - v10 );

        if ( v12 != v13 )
        {
LABEL_x27AA:
          v16 = v12 - v13;
          v17 = v16 >> 2;
          v25 = v16;
          v26 = 4 * (v16 >> 2);
          if ( !(v16 >> 2) )
          {
            goto LABEL_33;
          }

          v18 = (_DWORD *)((char *)a1 + v10 + v13 + 48);
          v19 = (unsigned __int8)(v7 - v10)
              | (unsigned __int16)((unsigned __int8)(v7 - v10) << 8)
              | ((unsigned __int8)(v7 - v10) << 16) & 0xFFFFFF
              | ((unsigned __int8)(v7 - v10) << 24);
          if ( v17 <= 8 )
          {
            v22 = 0;
          }
          else
          {
            v20 = v18 + 8;
            v21 = 0;
            do
            {
              v22 = v21 + 8;
              v23 = v17 - 7 > v21 + 9;
              __pld(v20 + 32);
              *(v20 - 8) = v19;
              v18 = v20;
              *(v20 - 7) = v19;
              v21 += 8;
              *(v20 - 6) = v19;
              *(v20 - 5) = v19;
              *(v20 - 4) = v19;
              *(v20 - 3) = v19;
              *(v20 - 2) = v19;
              *(v20 - 1) = v19;
              v20 += 8;
            }
            while ( v23 );
          }

          do
          {
            ++v22;
            *v18++ = v19;
          }
          while ( v17 > v22 );

          v14 += v26;
          if ( v25 != v26 )
          {
LABEL_33:
            do
            {
              v24 = (char *)a1 + v14++;
              v24[48] = v11;
            }
            while ( v7 > v14 );
          }
        }
      }

      result = (*(int (__fastcall **)(_DWORD *, int, _DWORD *, unsigned int))(*a1 + 24))(a1, a2, a1 + 12, v7);
      if ( result )
      {
        *a3 = v7;
        return result;
      }

      return 0;
    }

    if ( !v10 )
    {
LABEL_x2850:
      *a3 = v10;
      return 1;
    }

    ERR_put_error(6, 127, 138, (int)"evp_enc.c", 412);
  }

  return 0;
}
