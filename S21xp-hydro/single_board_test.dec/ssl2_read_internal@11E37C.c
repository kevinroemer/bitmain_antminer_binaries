int __fastcall ssl2_read_internal(int a1, void *a2, int a3, int a4)
{
  int v6; // r3
  int v7; // r10
  int v8; // r2
  int v9; // r1
  unsigned int v10; // r9
  unsigned int v11; // r3
  int v12; // r2
  int *v13; // r7
  int v14; // r9
  int v15; // r3
  int v16; // r3
  int v17; // r1
  int v18; // r0
  int n; // r3
  char *v20; // r3
  int v21; // r2
  bool v22; // zf
  int v23; // r2
  int v24; // r1
  int v25; // r2
  int v26; // r0
  int v27; // r0
  int v28; // r1
  unsigned int v29; // r2
  int v31; // r0
  _DWORD *v32; // r12
  int v33; // r1
  unsigned int v34; // r7
  size_t v35; // r3
  int v36; // r2
  size_t v37; // r1
  size_t v38; // [sp+Ch] [bp-28h]
  _BYTE v41[24]; // [sp+1Ch] [bp-18h] BYREF

  while ( 1 )
  {
    if ( (SSL_state(a1) & 0x3000) != 0 && !*(_DWORD *)(a1 + 28) )
    {
      v31 = (*(int (__fastcall **)(int))(a1 + 32))(a1);
      n = v31;
      if ( v31 < 0 )
      {
        return n;
      }

      if ( !v31 )
      {
        ERR_put_error(20, 236, 229, "s2_pkt.c", 142);
        return -1;
      }
    }

    *_errno_location() = 0;
    *(_DWORD *)(a1 + 24) = 1;
    if ( a3 <= 0 )
    {
      return a3;
    }

    v13 = *(int **)(a1 + 84);
    v14 = v13[17];
    if ( v14 )
    {
      break;
    }

    v15 = *(_DWORD *)(a1 + 56);
    if ( v15 == 240 )
    {
      if ( *(_DWORD *)(a1 + 268) )
      {
        n = read_n((_DWORD *)a1, 5, 32769u, v13[17]);
        if ( n <= 0 )
        {
          return n;
        }

        v20 = *(char **)(a1 + 76);
        *(_DWORD *)(a1 + 268) = 0;
        if ( *v20 >= 0 )
        {
          goto LABEL_x632;
        }

        v21 = (unsigned __int8)v20[2];
        v22 = v21 == 4;
        if ( v21 != 4 )
        {
          v22 = v21 == 1;
        }

        if ( !v22 )
        {
LABEL_x632:
          ERR_put_error(20, 236, 175, "s2_pkt.c", 184);
          return -1;
        }
      }
      else
      {
        n = read_n((_DWORD *)a1, 2, 32769u, 0);
        if ( n <= 0 )
        {
          return n;
        }

        v20 = *(char **)(a1 + 76);
      }

      v13 = *(int **)(a1 + 84);
      *(_DWORD *)(a1 + 56) = 241;
      v13[2] = 0;
      v23 = (unsigned __int8)v20[1] | ((unsigned __int8)*v20 << 8);
      v13[16] = v23;
      v24 = *v20;
      if ( v24 < 0 )
      {
        v25 = v23 & 0x7FFF;
      }
      else
      {
        v25 = v23 & 0x3FFF;
        *v13 = 1;
        v13[16] = v25;
      }

      if ( v24 < 0 )
      {
        *v13 = 0;
        v13[16] = v25;
      }
      else
      {
        v20 = (char *)(unsigned __int8)*v20;
      }

      if ( v24 >= 0 )
      {
        v13[2] = ((unsigned int)v20 >> 6) & 1;
      }
    }

    else if ( v15 != 241 )
    {
      ERR_put_error(20, 236, 126, "s2_pkt.c", 295);
      return -1;
    }

    v8 = *v13;
    v16 = *(_DWORD *)(a1 + 80);
    v17 = v13[16] + 2 + *v13;
    if ( v17 > v16 )
    {
      v18 = read_n((_DWORD *)a1, v17 - v16, v17 - v16, 1);
      if ( v18 <= 0 )
      {
        return v18;
      }

      v13 = *(int **)(a1 + 84);
      v8 = *v13;
    }

    v6 = *(_DWORD *)(a1 + 76);
    *(_DWORD *)(a1 + 56) = 240;
    v7 = v6 + 2;
    if ( v8 )
    {
      v8 = *(unsigned __int8 *)(v6 + 2);
      v7 = v6 + 3;
    }

    v9 = v13[1];
    v13[15] = v8;
    if ( v9 )
    {
      v13[22] = v7;
      v13[20] = v7;
      if ( v8 )
      {
        ERR_put_error(20, 236, 283, "s2_pkt.c", 236);
        return -1;
      }

      v10 = 0;
    }
    else
    {
      v26 = EVP_MD_CTX_md(*(_DWORD *)(a1 + 132));
      v27 = EVP_MD_size(v26);
      v10 = v27;
      if ( v27 < 0 )
      {
        return -1;
      }

      if ( v27 > 20 )
      {
        OpenSSLDie("s2_pkt.c", 243, "mac_size <= MAX_MAC_SIZE");
      }

      v13 = *(int **)(a1 + 84);
      v28 = v13[15];
      v29 = v13[16];
      v13[22] = v7;
      v13[20] = v7 + v27;
      if ( v28 + v27 > v29 )
      {
        ERR_put_error(20, 236, 283, "s2_pkt.c", 247);
        return -1;
      }
    }

    v11 = v13[16];
    v12 = v13[1];
    v13[17] = v11;
    if ( !v12 && v11 >= v10 )
    {
      if ( !ssl2_enc((_DWORD *)a1, 0) )
      {
        ERR_put_error(20, 236, 147, "s2_pkt.c", 260);
        return -1;
      }

      *(_DWORD *)(*(_DWORD *)(a1 + 84) + 68) -= v10;
      ssl2_mac((_DWORD *)a1, (int)v41, 0);
      v32 = *(_DWORD **)(a1 + 84);
      v33 = v32[22];
      v32[17] -= v32[15];
      if ( CRYPTO_memcmp(v41, v33, v10)
        || (v34 = *(_DWORD *)(*(_DWORD *)(a1 + 84) + 64), v34 % EVP_CIPHER_CTX_block_size(*(_DWORD *)(a1 + 128))) )
      {
        ERR_put_error(20, 236, 113, "s2_pkt.c", 269);
        return -1;
      }

      v13 = *(int **)(a1 + 84);
    }

    ++v13[52];
  }

  if ( v14 >= a3 )
  {
    v35 = a3;
  }
  else
  {
    v35 = v13[17];
  }

  v38 = v35;
  memcpy(a2, (const void *)v13[20], v35);
  n = v38;
  if ( !a4 )
  {
    v36 = *(_DWORD *)(a1 + 84);
    v37 = *(_DWORD *)(v36 + 68) - v38;
    *(_DWORD *)(v36 + 80) += v38;
    *(_DWORD *)(v36 + 68) = v37;
    if ( !v37 )
    {
      *(_DWORD *)(a1 + 56) = 240;
    }
  }

  return n;
}
