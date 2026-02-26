int __fastcall DH_KDF_X9_42(
        char *a1,
        size_t a2,
        int a3,
        unsigned int a4,
        int a5,
        _DWORD *a6,
        unsigned int a7,
        _DWORD *a8)
{
  int v10; // r4
  bool v12; // cc
  _DWORD *v13; // r2
  int v14; // r0
  int v15; // r11
  _BYTE *v16; // r7
  int v17; // r5
  unsigned __int8 *v18; // r7
  unsigned int v19; // r9
  int v20; // r0
  unsigned int v21; // lr
  unsigned int v22; // r1
  size_t v23; // [sp+8h] [bp-A4h]
  unsigned __int8 *v24; // [sp+10h] [bp-9Ch]
  int v25; // [sp+10h] [bp-9Ch]
  unsigned __int8 *v26; // [sp+14h] [bp-98h]
  void *ptr; // [sp+1Ch] [bp-90h] BYREF
  unsigned __int8 *v28; // [sp+20h] [bp-8Ch] BYREF
  int v29; // [sp+24h] [bp-88h] BYREF
  int v30; // [sp+28h] [bp-84h] BYREF
  int v31; // [sp+2Ch] [bp-80h] BYREF
  _DWORD v32[2]; // [sp+30h] [bp-7Ch] BYREF
  _DWORD v33[2]; // [sp+38h] [bp-74h] BYREF
  _DWORD v34[4]; // [sp+40h] [bp-6Ch] BYREF
  void *s[6]; // [sp+50h] [bp-5Ch] BYREF
  _DWORD v36[16]; // [sp+68h] [bp-44h] BYREF

  ptr = nullptr;
  if ( a4 > 1073741824 )
  {
    return 0;
  }

  v23 = EVP_MD_size((int)a8);
  EVP_MD_CTX_init(s);
  v12 = a2 > 1073741824;
  if ( a2 <= 1073741824 )
  {
    v12 = a7 > 1073741824;
  }

  if ( !v12 )
  {
    v34[3] = 0;
    v34[2] = &ctr_14518;
    v32[0] = a5;
    v34[0] = 4;
    v34[1] = 4;
    v13 = a6;
    v33[0] = 4;
    v33[1] = v34;
    v32[1] = v33;
    if ( a6 )
    {
      v36[1] = 4;
      v36[3] = 0;
      v36[2] = a6;
      v36[0] = a7;
      v13 = v36;
    }

    v14 = CMS_SharedInfo_encode(&ptr, v32, v13, a2);
    v15 = v14;
    if ( v14 > 0 )
    {
      v16 = ptr;
      v28 = (unsigned __int8 *)ptr;
      if ( (ASN1_get_object(&v28, &v31, &v29, &v30, v14) & 0x80) == 0 && v29 == 16 && !v30 )
      {
        v24 = v28;
        v17 = v15 + v16 - v28;
        if ( (ASN1_get_object(&v28, &v31, &v29, &v30, v17) & 0x80) == 0 && v29 == 16 && !v30 )
        {
          v26 = v28;
          v25 = v17 + v24 - v28;
          if ( (ASN1_get_object(&v28, &v31, &v29, &v30, v25) & 0x80) == 0 && v29 == 6 && !v30 )
          {
            v28 += v31;
            if ( (ASN1_get_object(&v28, &v31, &v29, &v30, v25 + v26 - v28) & 0x80) == 0 && v29 == 4 && !v30 )
            {
              v18 = v28;
              if ( !CRYPTO_memcmp((int)v28, (unsigned int)&ctr_14518, 4u) )
              {
                v19 = 1;
                while ( 1 )
                {
                  EVP_DigestInit_ex((int)s, a8, nullptr);
                  v20 = EVP_DigestUpdate((int)s);
                  v21 = HIWORD(v19);
                  v22 = HIBYTE(v19);
                  if ( !v20 )
                  {
                    break;
                  }

                  v18[3] = v19;
                  v18[2] = BYTE1(v19);
                  ++v19;
                  v18[1] = v21;
                  *v18 = v22;
                  if ( !EVP_DigestUpdate((int)s) )
                  {
                    break;
                  }

                  if ( a2 < v23 )
                  {
                    if ( !EVP_DigestFinal(s, (int)v36, nullptr) )
                    {
                      break;
                    }

                    sub_4B2D8(a1, v36, a2);
                    OPENSSL_cleanse((unsigned __int8 *)v36, v23);

LABEL_xFE0:
                    v10 = 1;
                    goto LABEL_xE94;
                  }

                  if ( !EVP_DigestFinal(s, (int)a1, nullptr) )
                  {
                    break;
                  }

                  a2 -= v23;
                  a1 += v23;
                  if ( !a2 )
                  {
                    goto LABEL_xFE0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }

  v10 = 0;

LABEL_xE94:
  if ( ptr )
  {
    CRYPTO_free(ptr);
  }

  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return v10;
}
