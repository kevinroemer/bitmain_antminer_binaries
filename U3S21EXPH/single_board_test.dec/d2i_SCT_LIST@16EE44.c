int *__fastcall d2i_SCT_LIST(int a1, char **a2, int a3)
{
  int *v3; // r0
  unsigned __int8 *v4; // r5
  int v5; // r6
  int *v6; // r8
  int v8; // r3
  int v9; // r4
  unsigned int v10; // r6
  char *v11; // r5
  unsigned int v12; // r4
  _BOOL4 v13; // r3
  __int16 v14; // r6
  _BYTE *v15; // r7
  _BYTE *v16; // r0
  unsigned __int8 *v17; // lr
  char *v18; // r1
  int v19; // r3
  unsigned int v20; // r12
  unsigned __int8 *v21; // r0
  __int64 v22; // r4
  __int64 v23; // r4
  unsigned __int64 v24; // r4
  unsigned int v25; // r3
  unsigned int v26; // r12
  unsigned __int8 *v27; // r2
  int v28; // r12
  _BOOL4 v29; // r3
  int *v30; // r0
  int v31; // [sp+4h] [bp-38h]
  __int64 v32; // [sp+20h] [bp-1Ch]
  __int64 v33; // [sp+28h] [bp-14h]
  int *v34; // [sp+34h] [bp-8h] BYREF

  v34 = nullptr;
  if ( !d2i_ASN1_OCTET_STRING((int *)&v34, a2, a3) )
  {
    return nullptr;
  }

  v3 = v34;
  if ( *v34 > 1 && (v4 = (unsigned __int8 *)v34[2], v5 = v4[1] | (*v4 << 8), v5 == *v34 - 2) )
  {
    v6 = sk_new_null();
    if ( v6 && v5 )
    {
      if ( v5 != 1 )
      {
        v8 = v4[2];
        v9 = v4[3];
        v10 = (unsigned __int16)(v5 - 2);
        v11 = (char *)(v4 + 4);
        v12 = v9 | (v8 << 8);
        v13 = v12 == 0;
        if ( v12 > v10 )
        {
          v13 = 1;
        }

        if ( !v13 )
        {
          while ( 1 )
          {
            v14 = v10 - v12;
            v15 = CRYPTO_malloc(40, (int)"v3_scts.c", 216);
            if ( !v15 )
            {
              break;
            }

            if ( !sk_push(v6, (int)v15) )
            {
              CRYPTO_free(v15);
              break;
            }

            v16 = CRYPTO_malloc(v12, (int)"v3_scts.c", 224);
            *(_DWORD *)v15 = v16;
            if ( !v16 )
            {
              break;
            }

            sub_4B2D8(v16, v11, v12);
            v17 = *(unsigned __int8 **)v15;
            v18 = &v11[v12];
            *((_WORD *)v15 + 2) = v12;
            v19 = *v17;
            v15[6] = v19;
            if ( !v19 )
            {
              if ( v12 <= 42 )
              {
                break;
              }

              *((_WORD *)v15 + 6) = 32;
              *((_DWORD *)v15 + 2) = v17 + 1;
              v20 = (unsigned __int16)(v12 - 43);
              v21 = v17 + 43;
              LODWORD(v32) = 0;
              LODWORD(v33) = 0;
              v31 = v17[33] << 24;
              *((_QWORD *)v15 + 2) = __PAIR64__(v31, 0);
              LODWORD(v22) = 0;
              HIDWORD(v22) = (v17[34] << 16) | v31;
              *((_QWORD *)v15 + 2) = v22;
              HIDWORD(v32) = v17[35] << 8;
              v23 = v22 | v32;
              *((_QWORD *)v15 + 2) = v23;
              HIDWORD(v33) = v17[36];
              v24 = v23 | v33;
              *((_QWORD *)v15 + 2) = v24;
              LODWORD(v24) = v24 | (v17[37] << 24);
              *((_QWORD *)v15 + 2) = v24;
              LODWORD(v24) = v24 | (v17[38] << 16);
              *((_QWORD *)v15 + 2) = v24;
              LODWORD(v24) = v24 | (v17[39] << 8);
              *((_QWORD *)v15 + 2) = v24;
              *((_QWORD *)v15 + 2) = v17[40] | v24;
              v25 = v17[42] | (v17[41] << 8);
              if ( v20 < v25 )
              {
                break;
              }

              *((_DWORD *)v15 + 6) = v21;
              v26 = (unsigned __int16)(v20 - v25);
              *((_WORD *)v15 + 14) = v25;
              v27 = &v21[v25];
              if ( v26 <= 3 )
              {
                break;
              }

              v28 = (unsigned __int16)(v26 - 4);
              v15[30] = v21[v25];
              v15[31] = v27[1];
              if ( v28 != (v27[3] | (v27[2] << 8)) )
              {
                break;
              }

              *((_DWORD *)v15 + 8) = v27 + 4;
              *((_WORD *)v15 + 18) = v28;
            }

            if ( !v14 )
            {
              goto LABEL_xF078;
            }

            if ( v14 != 1 )
            {
              v10 = (unsigned __int16)(v14 - 2);
              v11 = v18 + 2;
              v12 = (unsigned __int8)v18[1] | ((unsigned __int8)*v18 << 8);
              v29 = v12 == 0;
              if ( v12 > v10 )
              {
                v29 = 1;
              }

              if ( !v29 )
              {
                continue;
              }
            }

            break;
          }
        }
      }

      v30 = v6;
      v6 = nullptr;
      sk_pop_free(v30, (void (__fastcall *)(int))SCT_free);
    }

LABEL_xF078:
    v3 = v34;
  }
  else
  {
    v6 = nullptr;
  }

  ASN1_OCTET_STRING_free(v3);
  return v6;
}
