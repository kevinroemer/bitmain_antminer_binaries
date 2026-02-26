int __fastcall tls1_final_finish_mac(int a1, int a2, int a3, _BYTE *a4)
{
  int v8; // r5
  _BYTE *v9; // r9
  int i; // r6
  char *algorithm2; // r0
  int v12; // r0
  size_t v13; // r9
  char *v14; // r0
  int v16; // r0
  int v17; // r3
  int v18; // r0
  int v19; // [sp+2Ch] [bp-B8h]
  int v20; // [sp+30h] [bp-B4h] BYREF
  int v21; // [sp+34h] [bp-B0h] BYREF
  int v22; // [sp+38h] [bp-ACh] BYREF
  _BYTE v23[12]; // [sp+3Ch] [bp-A8h] BYREF
  _BYTE s[24]; // [sp+48h] [bp-9Ch] BYREF
  _BYTE v25[132]; // [sp+60h] [bp-84h] BYREF

  if ( *(_DWORD *)(*(_DWORD *)(a1 + 88) + 376) && !ssl3_digest_cached_records(a1) )
  {
    return 0;
  }

  v8 = 0;
  v9 = v25;
  EVP_MD_CTX_init(s);
  for ( i = 0; ssl_get_handshake_digest(i, &v21, &v22); ++i )
  {
    algorithm2 = ssl_get_algorithm2(a1);
    if ( ((unsigned int)algorithm2 & v21) != 0 )
    {
      v12 = EVP_MD_size(v22);
      if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 4 * i) == 0) | ((unsigned int)v12 >> 31)
        || v12 > v25 - v9 + 128 )
      {
        v8 = 1;
      }
      else
      {
        v19 = v12;
        v16 = EVP_MD_CTX_copy_ex(s);
        v17 = v19;
        if ( v16 && (v18 = EVP_DigestFinal_ex(s, v9, &v20), v17 = v19, v18) )
        {
          if ( v19 != v20 )
          {
            v8 = 1;
          }
        }
        else
        {
          v8 = 1;
        }

        v9 += v17;
      }
    }
  }

  v13 = v9 - v25;
  v14 = ssl_get_algorithm2(a1);
  if ( !tls1_PRF_constprop_0(
          (int)v14,
          a2,
          a3,
          (int)v25,
          v13,
          0,
          0,
          0,
          0,
          *(_DWORD *)(a1 + 192) + 20,
          *(_DWORD *)(*(_DWORD *)(a1 + 192) + 16),
          a4,
          (unsigned int)v23,
          12u) )
  {
    EVP_MD_CTX_cleanup(s);
    OPENSSL_cleanse((int)v25, v13);
    OPENSSL_cleanse((int)v23, 12u);
    return 0;
  }

  EVP_MD_CTX_cleanup(s);
  OPENSSL_cleanse((int)v25, v13);
  OPENSSL_cleanse((int)v23, 12u);
  if ( v8 )
  {
    return 0;
  }
  else
  {
    return 12;
  }
}
