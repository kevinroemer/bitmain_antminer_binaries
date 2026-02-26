int __fastcall ssl2_generate_key_material(int a1)
{
  int v2; // r8
  int v3; // r5
  int v4; // r3
  int v5; // r0
  int v6; // r7
  int v8; // r3
  int v9; // r9
  unsigned int v10; // r5
  int v11; // r6
  int v12; // r3
  int v13; // r2
  int v14; // r1
  int v15; // r3
  unsigned int v16; // r2
  int v17; // r3
  int v18; // r1
  unsigned int v19; // r2
  char v20; // [sp+Fh] [bp-1Dh] BYREF
  _BYTE s[28]; // [sp+10h] [bp-1Ch] BYREF

  v20 = 48;
  v2 = EVP_md5(a1);
  EVP_MD_CTX_init(s);
  v3 = *(_DWORD *)(a1 + 84);
  if ( *(_DWORD *)(*(_DWORD *)(a1 + 192) + 16) <= 48u )
  {
    v5 = EVP_MD_size(v2);
    v6 = v5;
    if ( v5 < 0 )
    {
      return 0;
    }

    v8 = *(_DWORD *)(a1 + 84);
    if ( *(_DWORD *)(v8 + 156) )
    {
      v9 = v3 + 160;
      if ( v3 - v8 + v5 > 48 )
      {
LABEL_xE26:
        v4 = 488;
        goto LABEL_xE2A;
      }

      v10 = 0;
      v11 = v9;
      while ( 1 )
      {
        v10 += v6;
        EVP_DigestInit_ex(s, v2, 0);
        v18 = *(_DWORD *)(a1 + 192);
        v19 = *(_DWORD *)(v18 + 16);
        if ( v19 > 48 )
        {
          OpenSSLDie(
            "s2_lib.c",
            496,
            "s->session->master_key_length >= 0 && s->session->master_key_length <= (int)sizeof(s->session->master_key)");
        }

        EVP_DigestUpdate(s, v18 + 20, v19);
        EVP_DigestUpdate(s, &v20, 1);
        v12 = *(_DWORD *)(a1 + 84);
        v13 = *(_DWORD *)(v12 + 100);
        ++v20;
        EVP_DigestUpdate(s, v12 + 104, v13);
        EVP_DigestUpdate(s, *(_DWORD *)(a1 + 84) + 140, *(_DWORD *)(*(_DWORD *)(a1 + 84) + 136));
        v14 = v11;
        v11 = v9 + v10;
        EVP_DigestFinal_ex(s, v14, 0);
        v15 = *(_DWORD *)(a1 + 84);
        v16 = *(_DWORD *)(v15 + 156);
        v17 = v9 + v10 - (v15 + 160) + v6;
        if ( v16 <= v10 )
        {
          break;
        }

        if ( v17 > 48 )
        {
          goto LABEL_xE26;
        }
      }
    }

    EVP_MD_CTX_cleanup(s);
    return 1;
  }

  v4 = 476;

LABEL_xE2A:
  ERR_put_error(20, 241, 68, "s2_lib.c", v4);
  return 0;
}
