int __fastcall EVP_PBE_CipherInit(int a1, const char *a2, size_t a3, int a4, int a5, int a6)
{
  char *v10; // r0
  unsigned int v11; // r1
  _DWORD *v12; // r0
  int result; // r0
  unsigned int v14; // r7
  unsigned int v15; // r9
  int (__fastcall *v16)(int, const char *, size_t, int, int, int, int); // r10
  char *v17; // r0
  int cipherbyname; // r7
  char *v19; // r0
  int digestbyname; // r6
  int v21; // r4
  _DWORD v22[20]; // [sp+10h] [bp+0h] BYREF

  v10 = OBJ_obj2nid(a1);
  if ( !v10 )
  {
    goto LABEL_x5B6;
  }

  v22[1] = v10;
  v22[0] = 0;
  if ( !pbe_algs
    || (v11 = sk_find(pbe_algs, (int)v22), v11 == -1)
    || (v12 = (_DWORD *)sk_value((_DWORD *)pbe_algs, v11)) == nullptr )
  {
    v12 = (_DWORD *)OBJ_bsearch_(
                      (int)v22,
                      (int)&builtin_pbe,
                      21,
                      20,
                      (int (__fastcall *)(int, int))pbe2_cmp_BSEARCH_CMP_FN);
    if ( !v12 )
    {
LABEL_x5B6:
      ERR_put_error(6, 116, 121, (int)"evp_pbe.c", 162);
      if ( a1 )
      {
        i2t_ASN1_OBJECT(v22, 80, a1);
      }
      else
      {
        BUF_strlcpy((char *)v22, "NULL", 80u);
      }

      ERR_add_error_data(2, "TYPE=", v22);
      return 0;
    }
  }

  v14 = v12[2];
  v15 = v12[3];
  v16 = (int (__fastcall *)(int, const char *, size_t, int, int, int, int))v12[4];
  if ( a2 )
  {
    if ( a3 == -1 )
    {
      a3 = sub_4B2A4(a2);
    }
  }
  else
  {
    a3 = 0;
  }

  if ( v14 == -1 )
  {
    cipherbyname = 0;
    if ( v15 != -1 )
    {
LABEL_x61C:
      v19 = OBJ_nid2sn(v15);
      digestbyname = EVP_get_digestbyname((int)v19);
      if ( !digestbyname )
      {
        ERR_put_error(6, 116, 161, (int)"evp_pbe.c", 191);
        return 0;
      }

      goto LABEL_x62A;
    }
  }
  else
  {
    v17 = OBJ_nid2sn(v14);
    cipherbyname = EVP_get_cipherbyname((int)v17);
    if ( !cipherbyname )
    {
      ERR_put_error(6, 116, 160, (int)"evp_pbe.c", 181);
      return 0;
    }

    if ( v15 != -1 )
    {
      goto LABEL_x61C;
    }
  }

  digestbyname = 0;

LABEL_x62A:
  v21 = v16(a5, a2, a3, a4, cipherbyname, digestbyname, a6);
  result = 1;
  if ( !v21 )
  {
    ERR_put_error(6, 116, 120, (int)"evp_pbe.c", 197);
    return 0;
  }

  return result;
}
