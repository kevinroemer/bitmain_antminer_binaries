int __fastcall EVP_DecryptFinal_ex(_DWORD *a1, _DWORD *a2, int *a3)
{
  int v3; // r6
  unsigned int v7; // r6
  int v9; // r2
  int v10; // r1
  int v11; // r3
  int v12; // t1
  int v13; // r2
  _DWORD *v14; // r1
  unsigned int v15; // r10
  _BOOL4 v16; // r0
  bool v17; // cf
  unsigned int v18; // r1
  int v19; // r3
  unsigned int v20; // r3
  int v21; // r12
  _DWORD *v22; // r5
  _DWORD *v23; // r6
  int v24; // r0
  bool v25; // cc
  _DWORD *v26; // r0
  int v27; // r2
  unsigned int v28; // r10
  int v29; // t1
  int v30; // r3
  int v31; // r0
  int v32; // r3
  int v33; // [sp+8h] [bp-Ch]

  v3 = *a1;
  *a3 = 0;
  if ( (*(_DWORD *)(v3 + 16) & 0x100000) != 0 )
  {
    v31 = (*(int (**)(void))(v3 + 24))();
    if ( v31 >= 0 )
    {
      *a3 = v31;
      return 1;
    }

    return 0;
  }

  v7 = *(_DWORD *)(v3 + 4);
  if ( (a1[23] & 0x100) == 0 )
  {
    if ( v7 <= 1 )
    {
      return 1;
    }

    if ( !a1[3] && a1[25] )
    {
      if ( v7 > 32 )
      {
        OpenSSLDie("evp_enc.c", 521, "b <= sizeof ctx->final");
      }

      v9 = *((unsigned __int8 *)a1 + v7 + 107);
      v10 = (int)a1 + v7 + 108;
      v11 = v9 == 0;
      if ( (int)v7 < v9 )
      {
        v11 = 1;
      }

      if ( v11 )
      {
        v32 = 529;
      }
      else
      {
        while ( 1 )
        {
          v12 = *(unsigned __int8 *)--v10;
          ++v11;
          if ( v12 != v9 )
          {
            break;
          }

          if ( v9 <= v11 )
          {
            v13 = *(_DWORD *)(*a1 + 4) - v9;
            if ( v13 > 0 )
            {
              v14 = a1 + 28;
              v15 = (unsigned int)(a1 + 27);
              v16 = (unsigned int)v13 > 3 && ((unsigned __int8)a2 & 3) == 0;
              v17 = a2 >= v14;
              if ( a2 < v14 )
              {
                v17 = v15 >= (unsigned int)(a2 + 1);
              }

              v18 = (unsigned int)v13 >> 2;
              v19 = v17;
              v20 = v19 & v16 ^ 1;
              if ( !v18 )
              {
                v20 |= 1u;
              }

              if ( v20 )
              {
                v30 = 0;
                goto LABEL_x4FFBC;
              }

              if ( v18 <= 8 )
              {
                v26 = a2;
              }
              else
              {
                v21 = 0;
                v22 = a1 + 35;
                v23 = a2 + 8;
                v33 = v13;
                do
                {
                  v24 = *(v22 - 8);
                  v25 = v18 - 7 > v21 + 9;
                  v20 = v21 + 8;
                  __pld(v22 + 21);
                  v15 = (unsigned int)v22;
                  *(v23 - 8) = v24;
                  v21 += 8;
                  v26 = v23;
                  *(v23 - 7) = *(v22 - 7);
                  *(v23 - 6) = *(v22 - 6);
                  *(v23 - 5) = *(v22 - 5);
                  *(v23 - 4) = *(v22 - 4);
                  *(v23 - 3) = *(v22 - 3);
                  *(v23 - 2) = *(v22 - 2);
                  v27 = *(v22 - 1);
                  v22 += 8;
                  *(v23 - 1) = v27;
                  v23 += 8;
                }
                while ( v25 );

                v13 = v33;
              }

              v28 = v15 - 4;
              do
              {
                v29 = *(_DWORD *)(v28 + 4);
                v28 += 4;
                ++v20;
                *v26++ = v29;
              }
              while ( v18 > v20 );

              v30 = 4 * v18;
              if ( v13 != 4 * v18 )
              {
                do
                {
LABEL_x4FFBC:
                  *((_BYTE *)a2 + v30) = *((_BYTE *)a1 + v30 + 108);
                  ++v30;
                }
                while ( v13 > v30 );
              }
            }

            *a3 = v13;
            return 1;
          }
        }

        v32 = 534;
      }

      ERR_put_error(6, 101, 100, (int)"evp_enc.c", v32);
      return 0;
    }

    ERR_put_error(6, 101, 109, (int)"evp_enc.c", 518);
    return 0;
  }

  if ( !a1[3] )
  {
    return 1;
  }

  ERR_put_error(6, 101, 138, (int)"evp_enc.c", 510);
  return 0;
}
