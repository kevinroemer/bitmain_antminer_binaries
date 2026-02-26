int __fastcall PKCS5_v2_PBE_keyivgen(char *a1, const char *a2, size_t a3, _DWORD *a4, int a5, int a6, int a7)
{
  int v10; // r5
  int **v11; // r4
  int *v13; // r3
  int v14; // r2
  int **v15; // r0
  char *v16; // r0
  char *v17; // r0
  _DWORD *cipherbyname; // r0
  int v19; // [sp+14h] [bp-4h] BYREF

  if ( a4 && *a4 == 16 && (v13 = (int *)a4[1]) != nullptr )
  {
    v14 = *v13;
    v19 = v13[2];
    v15 = (int **)d2i_PBE2PARAM(0, &v19, v14);
    v11 = v15;
    if ( v15 )
    {
      if ( OBJ_obj2nid(**v15) == (char *)69 )
      {
        v16 = OBJ_obj2nid(*v11[1]);
        v17 = OBJ_nid2sn((unsigned int)v16);
        cipherbyname = (_DWORD *)EVP_get_cipherbyname((int)v17);
        if ( cipherbyname )
        {
          v10 = 0;
          if ( EVP_CipherInit_ex(a1, cipherbyname, nullptr, 0, nullptr, a7) )
          {
            if ( EVP_CIPHER_asn1_to_param((int *)a1, v11[1][1]) < 0 )
            {
              ERR_put_error(6, 118, 122, (int)"p5_crpt2.c", 237);
            }
            else
            {
              v10 = PKCS5_v2_PBKDF2_keyivgen(a1, a2, a3, (_DWORD *)(*v11)[1], a5, a6, a7);
            }
          }
          else
          {
            v10 = 0;
          }
        }
        else
        {
          v10 = 0;
          ERR_put_error(6, 118, 107, (int)"p5_crpt2.c", 229);
        }
      }
      else
      {
        ERR_put_error(6, 118, 124, (int)"p5_crpt2.c", 218);
        v10 = 0;
      }
    }
    else
    {
      ERR_put_error(6, 118, 114, (int)"p5_crpt2.c", 210);
      v10 = 0;
    }
  }
  else
  {
    v10 = 0;
    v11 = nullptr;
    ERR_put_error(6, 118, 114, (int)"p5_crpt2.c", 203);
  }

  PBE2PARAM_free(v11);
  return v10;
}
