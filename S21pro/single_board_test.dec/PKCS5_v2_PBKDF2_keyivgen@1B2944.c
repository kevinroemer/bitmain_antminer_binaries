int __fastcall PKCS5_v2_PBKDF2_keyivgen(int *a1, const char *a2, size_t a3, _DWORD *a4, int a5, int a6, int a7)
{
  unsigned int v11; // r6
  int *v12; // r4
  int v13; // r0
  int *v14; // r3
  int v15; // r1
  int digestbyname; // r5
  char *v17; // r0
  int v19; // r2
  int *v20; // r3
  int v21; // r0
  int v22; // [sp+10h] [bp-54h]
  int v23; // [sp+14h] [bp-50h]
  unsigned int v24; // [sp+1Ch] [bp-48h] BYREF
  _DWORD v25[17]; // [sp+20h] [bp-44h] BYREF

  if ( !EVP_CIPHER_CTX_cipher((int)a1) )
  {
    v12 = nullptr;
    v11 = 0;
    digestbyname = 0;
    ERR_put_error(6, 164, 131, (int)"crypto/evp/p5_crpt2.c", 199);
    goto LABEL_x9E8;
  }

  v11 = EVP_CIPHER_CTX_key_length((int)a1);
  if ( v11 > 64 )
  {
    OPENSSL_die("assertion failed: keylen <= sizeof(key)", "crypto/evp/p5_crpt2.c", 203);
  }

  v12 = (int *)ASN1_TYPE_unpack_sequence((int)&PBKDF2PARAM_it, a4);
  if ( !v12 )
  {
    ERR_put_error(6, 164, 114, (int)"crypto/evp/p5_crpt2.c", 210);
    goto LABEL_xA28;
  }

  v11 = EVP_CIPHER_CTX_key_length((int)a1);
  v13 = v12[2];
  if ( v13 && v11 != ASN1_INTEGER_get(v13) )
  {
    ERR_put_error(6, 164, 123, (int)"crypto/evp/p5_crpt2.c", 219);

LABEL_xA28:
    digestbyname = 0;
    goto LABEL_x9E8;
  }

  v14 = (int *)v12[3];
  v15 = 163;
  if ( v14 )
  {
    v15 = (int)OBJ_obj2nid(*v14);
  }

  digestbyname = EVP_PBE_find(1, v15, nullptr, &v24, nullptr);
  if ( !digestbyname )
  {
    v19 = 229;

LABEL_xA04:
    ERR_put_error(6, 164, 125, (int)"crypto/evp/p5_crpt2.c", v19);
    goto LABEL_x9E8;
  }

  v17 = OBJ_nid2sn(v24);
  digestbyname = EVP_get_digestbyname((int)v17);
  if ( !digestbyname )
  {
    v19 = 235;
    goto LABEL_xA04;
  }

  if ( *(_DWORD *)*v12 == 4 )
  {
    v20 = *(int **)(*v12 + 4);
    v23 = v20[2];
    v22 = *v20;
    v21 = ASN1_INTEGER_get(v12[1]);
    digestbyname = PKCS5_PBKDF2_HMAC(a2, a3, v23, v22, v21, (_DWORD *)digestbyname, v11, v25);
    if ( digestbyname )
    {
      digestbyname = EVP_CipherInit_ex(a1, nullptr, nullptr, (int)v25, nullptr, a7);
    }
  }
  else
  {
    digestbyname = 0;
    ERR_put_error(6, 164, 126, (int)"crypto/evp/p5_crpt2.c", 240);
  }

LABEL_x9E8:
  OPENSSL_cleanse(v25, v11);
  PBKDF2PARAM_free(v12);
  return digestbyname;
}
