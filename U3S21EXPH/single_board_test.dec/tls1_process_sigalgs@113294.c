int __fastcall tls1_process_sigalgs(_DWORD *a1)
{
  _DWORD *v2; // r6
  void *v3; // r0
  int v4; // r4
  int v5; // r3
  unsigned __int8 *v6; // r5
  unsigned int v7; // r7
  int v8; // r9
  unsigned int v9; // r10
  int v10; // r0
  int v11; // r4
  _DWORD *v13; // r1
  int v14; // r2
  int v15; // r0
  int v16; // r0
  unsigned int v17; // r2
  unsigned int v18; // r5
  unsigned int v19; // r3
  int v20; // r7
  int v21; // r3
  int v22; // r0
  _DWORD *v23; // r9

  v2 = (_DWORD *)a1[38];
  v3 = (void *)v2[79];
  v4 = v2[14] & 0x30000;
  if ( v3 )
  {
    CRYPTO_free(v3);
    v2[79] = 0;
    v2[80] = 0;
  }

  v5 = a1[9];
  if ( !v5 )
  {
    v6 = (unsigned __int8 *)v2[77];
    if ( v6 )
    {
      if ( !v4 )
      {
        v7 = v2[78];
        goto LABEL_x2D2;
      }

LABEL_x33C:
      v13 = (_DWORD *)a1[38];
      v14 = v13[14] & 0x30000;
      switch ( v14 )
      {
        case 131072:
          v6 = (unsigned __int8 *)&unk_24D32A;
          v7 = 2;
          break;

        case 196608:
          v6 = (unsigned __int8 *)&suiteb_sigalgs;
          v7 = 4;
          break;

        case 65536:
          v6 = (unsigned __int8 *)&suiteb_sigalgs;
          v7 = 2;
          break;

        default:
          if ( v5 && (v6 = (unsigned __int8 *)v13[77]) != nullptr )
          {
            v7 = v13[78];
          }
          else
          {
            v6 = (unsigned __int8 *)v13[75];
            if ( v6 )
            {
              v7 = v13[76];
            }
            else
            {
              v6 = (unsigned __int8 *)&tls12_sigalgs;
              v7 = 30;
            }
          }

          break;
      }

      if ( (a1[64] & 0x400000) != 0 || v4 )
      {
        goto LABEL_x2DC;
      }

      goto LABEL_x400;
    }
  }

  v6 = (unsigned __int8 *)v2[75];
  if ( !v6 || v4 )
  {
    goto LABEL_x33C;
  }

  v7 = v2[76];

LABEL_x2D2:
  if ( (a1[64] & 0x400000) != 0 )
  {
LABEL_x2DC:
    v8 = v2[73];
    v9 = v2[74];
    goto LABEL_x2E4;
  }

LABEL_x400:
  v9 = v7;
  v8 = (int)v6;
  v7 = v2[74];
  v6 = (unsigned __int8 *)v2[73];

LABEL_x2E4:
  v10 = tls12_do_shared_sigalgs(0, v6, v7, v8, v9);
  if ( v10 )
  {
    v15 = CRYPTO_malloc(16 * v10, "t1_lib.c", 3670);
    v11 = v15;
    if ( !v15 )
    {
      return v11;
    }

    v16 = tls12_do_shared_sigalgs(v15, v6, v7, v8, v9);
    v2[79] = v11;
    v17 = v16;
    v2[80] = v16;
    if ( v16 )
    {
      v18 = 0;
      do
      {
        v19 = (unsigned __int8)(*(_BYTE *)(v11 + 12) - 1);
        if ( v19 <= 2 )
        {
          v20 = CSWTCH_132[v19];
          if ( v20 > 0 && !v2[7 * v20 + 17] )
          {
            v21 = *(unsigned __int8 *)(v11 + 13);
            __pld((void *)(v11 + 61));
            switch ( v21 )
            {
              case 1:
                v22 = EVP_md5();
                break;

              case 2:
                v22 = EVP_sha1();
                break;

              case 3:
                v22 = EVP_sha224();
                break;

              case 4:
                v22 = EVP_sha256();
                break;

              case 5:
                v22 = EVP_sha384();
                break;

              case 6:
                v22 = EVP_sha512();
                break;

              default:
                v22 = 0;
                break;
            }

            v23 = &v2[7 * v20];
            v17 = v2[80];
            v23[17] = v22;
            v23[21] = 256;
            if ( v20 == 1 )
            {
              v2[17] = v22;
              v2[21] = 256;
            }
          }
        }

        ++v18;
        v11 += 16;
      }
      while ( v18 < v17 );
    }
  }
  else
  {
    v2[79] = 0;
    v2[80] = 0;
  }

  if ( (*(_DWORD *)(a1[38] + 56) & 0x30001) != 0 )
  {
    return 1;
  }

  if ( !v2[31] )
  {
    v2[31] = EVP_sha1();
  }

  if ( !v2[24] )
  {
    v2[24] = EVP_sha1();
    v2[17] = EVP_sha1();
  }

  if ( v2[52] )
  {
    return 1;
  }

  v11 = 1;
  v2[52] = EVP_sha1();
  return v11;
}
