int __fastcall EVP_BytesToKey(int a1, _DWORD *a2, int a3, int a4, int a5, unsigned int a6, _BYTE *a7, _BYTE *a8)
{
  __int64 v9; // r8
  int v12; // r0
  int v13; // r4
  int v14; // r3
  int v16; // r3
  int v17; // r1
  _BYTE *v18; // r2
  int v19; // r1
  _BYTE *v20; // r2
  int v22; // [sp+8h] [bp-6Ch]
  int v23; // [sp+Ch] [bp-68h]
  int v24; // [sp+14h] [bp-60h] BYREF
  void *s[6]; // [sp+18h] [bp-5Ch] BYREF
  unsigned __int8 v26[68]; // [sp+30h] [bp-44h] BYREF

  v9 = *(_QWORD *)(a1 + 8);
  v24 = 0;
  if ( (int)v9 > 64 )
  {
    OpenSSLDie("evp_key.c", 131, "nkey <= EVP_MAX_KEY_LENGTH");
  }

  if ( SHIDWORD(v9) > 16 )
  {
    OpenSSLDie("evp_key.c", 132, "niv <= EVP_MAX_IV_LENGTH");
  }

  if ( a4 )
  {
    v22 = 0;
    EVP_MD_CTX_init(s);
    v23 = a1;
    while ( EVP_DigestInit_ex((int)s, a2, nullptr) )
    {
      if ( v22 )
      {
        v12 = EVP_DigestUpdate((int)s);
        if ( !v12 )
        {
          goto LABEL_xD6E;
        }
      }

      v12 = EVP_DigestUpdate((int)s);
      if ( !v12 || a3 && (v12 = EVP_DigestUpdate((int)s)) == 0 || (v12 = EVP_DigestFinal_ex(s, (int)v26, &v24)) == 0 )
      {
LABEL_xD6E:
        v14 = v12;

LABEL_xD48:
        LODWORD(v9) = v14;
        EVP_MD_CTX_cleanup((unsigned __int8 **)s);
        OPENSSL_cleanse(v26, 64u);
        return v9;
      }

      if ( a6 > 1 )
      {
        v13 = 1;
        do
        {
          ++v13;
          v14 = EVP_DigestInit_ex((int)s, a2, nullptr);
          if ( !v14 )
          {
            goto LABEL_xD48;
          }

          v14 = EVP_DigestUpdate((int)s);
          if ( !v14 )
          {
            goto LABEL_xD48;
          }

          v12 = EVP_DigestFinal_ex(s, (int)v26, &v24);
          if ( !v12 )
          {
            goto LABEL_xD6E;
          }
        }
        while ( a6 != v13 );
      }

      v16 = v9;
      if ( (_DWORD)v9 )
      {
        v17 = v24;
        v16 = 0;
        v18 = a7;
        do
        {
          if ( v16 == v17 )
          {
            break;
          }

          if ( v18 )
          {
            *v18++ = v26[v16];
          }

          LODWORD(v9) = v9 - 1;
          ++v16;
        }
        while ( (_DWORD)v9 );

        a7 = v18;
      }

      if ( HIDWORD(v9) )
      {
        v19 = v24;
        if ( v16 != v24 )
        {
          v20 = a8;
          do
          {
            if ( v20 )
            {
              *v20++ = v26[v16];
            }

            --HIDWORD(v9);
            ++v16;
          }
          while ( HIDWORD(v9) && v19 != v16 );

          a8 = v20;
        }
      }

      ++v22;
      if ( !v9 )
      {
        v14 = *(_DWORD *)(v23 + 8);
        goto LABEL_xD48;
      }
    }

    LODWORD(v9) = 0;
  }

  return v9;
}
