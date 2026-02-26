int __fastcall EVP_PBE_CipherInit(int a1, const char *a2, size_t a3, int a4, int a5, int a6)
{
  char *v10; // r0
  unsigned int v11; // r0
  char *v12; // r0
  int cipherbyname; // r8
  unsigned int v14; // r0
  char *v15; // r0
  int digestbyname; // r4
  unsigned int v18; // [sp+14h] [bp-5Ch] BYREF
  unsigned int v19; // [sp+18h] [bp-58h] BYREF
  int (__fastcall *v20)(int, const char *, size_t, int, int, int, int); // [sp+1Ch] [bp-54h] BYREF
  _BYTE v21[80]; // [sp+20h] [bp-50h] BYREF

  v10 = OBJ_obj2nid(a1);
  if ( !EVP_PBE_find(0, (int)v10, &v18, &v19, &v20) )
  {
    ERR_put_error(6, 116, 121, (int)"crypto/evp/evp_pbe.c", 95);
    if ( a1 )
    {
      i2t_ASN1_OBJECT(v21, 80, a1);
    }
    else
    {
      OPENSSL_strlcpy(v21, "NULL", 80u);
    }

    ERR_add_error_data(2, "TYPE=", v21);
    return 0;
  }

  if ( a2 )
  {
    if ( a3 != -1 )
    {
      v11 = v18;
      if ( v18 != -1 )
      {
        goto LABEL_xC70;
      }

LABEL_xCB6:
      v14 = v19;
      cipherbyname = 0;
      if ( v19 != -1 )
      {
        goto LABEL_xC84;
      }

      goto LABEL_xCC0;
    }

    a3 = strlen(a2);
    v11 = v18;
    if ( v18 == -1 )
    {
      goto LABEL_xCB6;
    }
  }
  else
  {
    v11 = v18;
    a3 = 0;
    if ( v18 == -1 )
    {
      goto LABEL_xCB6;
    }
  }

LABEL_xC70:
  v12 = OBJ_nid2sn(v11);
  cipherbyname = EVP_get_cipherbyname((int)v12);
  if ( !cipherbyname )
  {
    digestbyname = 0;
    ERR_put_error(6, 116, 160, (int)"crypto/evp/evp_pbe.c", 114);
    return digestbyname;
  }

  v14 = v19;
  if ( v19 != -1 )
  {
LABEL_xC84:
    v15 = OBJ_nid2sn(v14);
    digestbyname = EVP_get_digestbyname((int)v15);
    if ( !digestbyname )
    {
      ERR_put_error(6, 116, 161, (int)"crypto/evp/evp_pbe.c", 124);
      return digestbyname;
    }

    goto LABEL_xC92;
  }

LABEL_xCC0:
  digestbyname = 0;

LABEL_xC92:
  if ( v20(a5, a2, a3, a4, cipherbyname, digestbyname, a6) )
  {
    return 1;
  }

  ERR_put_error(6, 116, 120, (int)"crypto/evp/evp_pbe.c", 130);
  return 0;
}
