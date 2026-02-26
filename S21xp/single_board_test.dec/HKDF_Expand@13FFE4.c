int __fastcall HKDF_Expand(_DWORD *a1, const void *a2, size_t a3, int a4, int a5, int a6, unsigned int a7)
{
  unsigned int v10; // r7
  unsigned int v11; // r10
  _BOOL4 v12; // r4
  int v13; // r0
  _DWORD *v14; // r5
  unsigned int v15; // r6
  unsigned int v16; // r11
  size_t v17; // r2
  void *v18; // r0
  char v21; // [sp+1Fh] [bp-45h] BYREF
  _BYTE v22[68]; // [sp+20h] [bp-44h] BYREF

  v10 = EVP_MD_size((int)a1);
  v11 = a7 / v10;
  if ( a7 % v10 )
  {
    ++v11;
  }

  v12 = a6 == 0;
  if ( v11 > 255 )
  {
    v12 = 1;
  }

  if ( v12 )
  {
    return 0;
  }

  v13 = HMAC_CTX_new();
  v14 = (_DWORD *)v13;
  if ( !v13 )
  {
    return 0;
  }

  if ( HMAC_Init_ex(v13, a2, a3, a1, nullptr) )
  {
    if ( v11 )
    {
      v15 = 1;
      v21 = 1;
      do
      {
        v16 = a7;
        if ( !HMAC_Update(v14, a4, a5) || !HMAC_Update(v14, (int)&v21, 1) || !HMAC_Final((int)v14, (int)v22, nullptr) )
        {
          break;
        }

        v17 = v10;
        if ( a7 >= v10 + v12 )
        {
          v16 = v10 + v12;
        }
        else
        {
          v17 = a7 - v12;
        }

        ++v15;
        v18 = (void *)(a6 + v12);
        v12 = v16;
        memcpy(v18, v22, v17);
        if ( v15 > v11 )
        {
          goto LABEL_x400DA;
        }

        v21 = v15;
        if ( !HMAC_Init_ex((int)v14, nullptr, 0, nullptr, nullptr) )
        {
          break;
        }
      }
      while ( HMAC_Update(v14, (int)v22, v10) );

      a6 = 0;
    }
  }
  else
  {
    a6 = 0;
  }

LABEL_x400DA:
  OPENSSL_cleanse((int)v22, 64u);
  HMAC_CTX_free((int)v14);
  return a6;
}
