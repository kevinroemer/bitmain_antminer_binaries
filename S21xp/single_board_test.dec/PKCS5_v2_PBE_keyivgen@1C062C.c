int __fastcall PKCS5_v2_PBE_keyivgen(int *a1, int a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
  int **v10; // r0
  int **v11; // r8
  char *v12; // r0
  char *v13; // r0
  char *v14; // r0
  _DWORD *cipherbyname; // r0
  int v16; // r4
  int v18; // r4
  int (__fastcall *v19)(int *, int, int, int, _DWORD, _DWORD, int); // [sp+14h] [bp-8h] BYREF

  v10 = (int **)ASN1_TYPE_unpack_sequence((int)&PBE2PARAM_it, a4);
  v11 = v10;
  if ( v10 )
  {
    v12 = OBJ_obj2nid(**v10);
    if ( EVP_PBE_find(2, (int)v12, nullptr, nullptr, &v19) )
    {
      v13 = OBJ_obj2nid(*v11[1]);
      v14 = OBJ_nid2sn((unsigned int)v13);
      cipherbyname = (_DWORD *)EVP_get_cipherbyname((int)v14);
      v16 = (int)cipherbyname;
      if ( !cipherbyname )
      {
        ERR_put_error(6, 118, 107, (int)"crypto/evp/p5_crpt2.c", 169);
        goto LABEL_x69C;
      }

      v16 = EVP_CipherInit_ex(a1, cipherbyname, nullptr, 0, nullptr, a7);
      if ( !v16 )
      {
LABEL_x69C:
        PBE2PARAM_free(v11);
        return v16;
      }

      if ( EVP_CIPHER_asn1_to_param(a1, v11[1][1]) < 0 )
      {
        v16 = 0;
        ERR_put_error(6, 118, 122, (int)"crypto/evp/p5_crpt2.c", 177);
        goto LABEL_x69C;
      }

      v18 = v19(a1, a2, a3, (*v11)[1], 0, 0, a7);
      PBE2PARAM_free(v11);
      return v18;
    }
    else
    {
      ERR_put_error(6, 118, 124, (int)"crypto/evp/p5_crpt2.c", 158);
      PBE2PARAM_free(v11);
      return 0;
    }
  }
  else
  {
    ERR_put_error(6, 118, 114, (int)"crypto/evp/p5_crpt2.c", 150);
    PBE2PARAM_free(0);
    return 0;
  }
}
