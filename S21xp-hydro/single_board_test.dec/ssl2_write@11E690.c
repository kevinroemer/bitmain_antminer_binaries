int __fastcall ssl2_write(int a1, int a2, int a3)
{
  _DWORD *v5; // r4
  int v6; // r9
  unsigned int v7; // r6
  int v8; // r3
  int v9; // r2
  int v10; // r0
  int v11; // r4
  _DWORD *v12; // r3
  int v13; // r4
  int result; // r0
  const void *v15; // r7
  int v16; // r11
  unsigned int v17; // r2
  int v18; // r0
  size_t v19; // r10
  size_t v20; // r8
  int v21; // r3
  void *v22; // r0
  int *v23; // r3
  unsigned int v24; // r2
  int v25; // r1
  int v26; // r3
  int v27; // r0
  int v28; // r0
  int v29; // r10
  unsigned int v30; // r2
  unsigned int v31; // r0
  int v32; // r3
  unsigned int v33; // r10
  int v34; // r1
  int v35; // r3

  if ( (SSL_state(a1) & 0x3000) != 0 && !*(_DWORD *)(a1 + 28) )
  {
    result = (*(int (__fastcall **)(int))(a1 + 32))(a1);
    if ( result < 0 )
    {
      return result;
    }

    if ( !result )
    {
      ERR_put_error(20, 127, 229, "s2_pkt.c", 409);
      return -1;
    }
  }

  if ( *(_DWORD *)(a1 + 212) )
  {
    ssl2_write_error((_DWORD *)a1);
    if ( *(_DWORD *)(a1 + 212) )
    {
      return -1;
    }
  }

  *_errno_location() = 0;
  *(_DWORD *)(a1 + 24) = 1;
  if ( a3 > 0 )
  {
    v5 = *(_DWORD **)(a1 + 84);
    v6 = v5[4];
    v5[4] = 0;
    v7 = a3 - v6;
    while ( 1 )
    {
      v15 = (const void *)(a2 + v6);
      if ( v5[8] )
      {
        result = write_pending((_DWORD *)a1, a2 + v6, v7);
        goto LABEL_xE72C;
      }

      if ( v5[1] )
      {
        break;
      }

      v27 = EVP_MD_CTX_md(*(_DWORD *)(a1 + 144));
      v28 = EVP_MD_size(v27);
      v29 = v28;
      v5 = *(_DWORD **)(a1 + 84);
      if ( v28 < 0 )
      {
        goto LABEL_xE8B0;
      }

      if ( v5[1] )
      {
        v16 = v28;
        v18 = v28 + 3;
        v17 = 32767 - v29;
        goto LABEL_xE764;
      }

      v16 = v28;
      v30 = EVP_CIPHER_CTX_block_size(*(_DWORD *)(a1 + 128));
      v5 = *(_DWORD **)(a1 + 84);
      v31 = v29 + v7;
      v32 = v5[2];
      if ( v29 + v7 <= 16383 )
      {
        if ( v30 > 1 || v32 )
        {
LABEL_xE880:
          v20 = v31 % v30;
          if ( v31 % v30 )
          {
            v20 = v30 - v31 % v30;
          }

          v16 = v29 + v20;
          if ( v32 )
          {
            v18 = v29 + 3;
            *v5 = 1;
            v17 = 32767 - v16;
            v19 = v7;
          }
          else
          {
            v35 = v20;
            if ( v20 )
            {
              v35 = 1;
            }

            v18 = v29 + 3;
            v17 = 32767 - v16;
            v19 = v7;
            *v5 = v35;
          }

          goto LABEL_xE774;
        }

        v18 = v29 + 3;
        *v5 = 0;
        v20 = 0;
        v17 = 32767 - v29;
        v19 = v7;
      }
      else
      {
        if ( v32 )
        {
          goto LABEL_xE880;
        }

        v33 = 32767;
        if ( v31 < 32767 )
        {
          v33 = v31;
        }

        v20 = v5[2];
        v19 = v33 - v33 % v30 - v16;
        v17 = 32767 - v16;
        v18 = v16 + 3;
        *v5 = v20;
      }

LABEL_xE774:
      v21 = v5[13];
      v5[18] = v19;
      v5[15] = v20;
      v22 = (void *)(v18 + v21);
      v5[21] = v22;
      v5[22] = v21 + 3;
      if ( v19 > v17 )
      {
        goto LABEL_xE8B0;
      }

      memcpy(v22, v15, v19);
      if ( v20 )
      {
        memset((void *)(*(_DWORD *)(*(_DWORD *)(a1 + 84) + 84) + v19), 0, v20);
      }

      v23 = *(int **)(a1 + 84);
      if ( !v23[1] )
      {
        v34 = v23[22];
        v23[19] = v20 + v19;
        ssl2_mac((_DWORD *)a1, v34, 1);
        *(_DWORD *)(*(_DWORD *)(a1 + 84) + 72) += v16;
        if ( ssl2_enc((_DWORD *)a1, 1) <= 0 )
        {
          v5 = *(_DWORD **)(a1 + 84);

LABEL_xE8B0:
          result = -1;

LABEL_xE8B4:
          v5[4] = v6;
          return result;
        }

        v23 = *(int **)(a1 + 84);
      }

      v24 = v23[18];
      v25 = *v23;
      v23[8] = v24;
      if ( v25 )
      {
        v8 = v23[22];
        v9 = (v24 >> 8) & 0x3F;
        *(_BYTE *)(v8 - 3) = v9;
        v10 = v8 - 3;
        v11 = *(_DWORD *)(a1 + 84);
        if ( *(_DWORD *)(v11 + 8) )
        {
          *(_BYTE *)(v8 - 3) = v9 | 0x40;
          v11 = *(_DWORD *)(a1 + 84);
        }

        *(_BYTE *)(v8 - 2) = *(_DWORD *)(v11 + 72);
        *(_BYTE *)(v8 - 1) = *(_DWORD *)(*(_DWORD *)(a1 + 84) + 60);
        v12 = *(_DWORD **)(a1 + 84);
        v12[8] += 3;
      }
      else
      {
        v26 = v23[22];
        *(_BYTE *)(v26 - 2) = BYTE1(v24) | 0x80;
        v10 = v26 - 2;
        *(_BYTE *)(v26 - 1) = *(_DWORD *)(*(_DWORD *)(a1 + 84) + 72);
        v12 = *(_DWORD **)(a1 + 84);
        v12[8] += 2;
      }

      v13 = v12[53];
      v12[6] = v15;
      v12[14] = v10;
      v12[5] = v7;
      v12[9] = v19;
      v12[7] = 0;
      v12[53] = v13 + 1;
      result = write_pending((_DWORD *)a1, (int)v15, v7);

LABEL_xE72C:
      if ( result <= 0 )
      {
        v5 = *(_DWORD **)(a1 + 84);
        goto LABEL_xE8B4;
      }

      if ( v7 == result || (*(_DWORD *)(a1 + 260) & 1) != 0 )
      {
        result += v6;
        return result;
      }

      v5 = *(_DWORD **)(a1 + 84);
      v7 -= result;
      v6 += result;
    }

    v16 = v5[8];
    v17 = 32767;
    v18 = 3;

LABEL_xE764:
    v19 = 32767;
    if ( v7 < 32767 )
    {
      v19 = v7;
    }

    v20 = 0;
    *v5 = 0;
    goto LABEL_xE774;
  }

  return a3;
}
