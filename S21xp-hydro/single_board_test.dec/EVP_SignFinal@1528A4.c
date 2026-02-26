int __fastcall EVP_SignFinal(_DWORD *a1, int a2, int *a3, int *a4)
{
  int v4; // r4
  void *v9; // r5
  _DWORD *v11; // r3
  int v12; // r1
  int v13; // r2
  int v14; // r1
  int v15; // r1
  int v16; // r1
  int v17; // [sp+8h] [bp-60h] BYREF
  int v18; // [sp+Ch] [bp-5Ch] BYREF
  void *s[6]; // [sp+10h] [bp-58h] BYREF
  _BYTE v20[64]; // [sp+28h] [bp-40h] BYREF

  v4 = 0;
  *a3 = 0;
  EVP_MD_CTX_init(s);
  if ( !EVP_MD_CTX_copy_ex((unsigned __int8 **)s, (int)a1) || !EVP_DigestFinal_ex(s, (int)v20, &v17) )
  {
    goto LABEL_x8D2;
  }

  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  v11 = (_DWORD *)*a1;
  if ( (*(_DWORD *)(*a1 + 12) & 4) != 0 )
  {
    v18 = EVP_PKEY_size(a4);
    v9 = (void *)EVP_PKEY_CTX_new(a4, 0);
    if ( v9 )
    {
      if ( EVP_PKEY_sign_init() > 0
        && EVP_PKEY_CTX_ctrl(v9, -1, 248, 1, 0, *a1) > 0
        && EVP_PKEY_sign(v9, a2, &v18, v20, v17) > 0 )
      {
        v4 = 1;
        *a3 = v18;
      }

      goto LABEL_x8D6;
    }

LABEL_x8D2:
    v9 = nullptr;
    v4 = 0;

LABEL_x8D6:
    EVP_PKEY_CTX_free(v9);
    return v4;
  }

  v12 = v11[11];
  if ( !v12 )
  {
    goto LABEL_x914;
  }

  v13 = *a4;
  if ( *a4 == v12
    || (v14 = v11[12]) != 0
    && (v13 == v14 || (v15 = v11[13]) != 0 && (v13 == v15 || (v16 = v11[14]) != 0 && v16 == v13)) )
  {
    v4 = v11[9];
    if ( v4 )
    {
      return ((int (__fastcall *)(_DWORD, _BYTE *, int, int, int *, int))v4)(*v11, v20, v17, a2, a3, a4[5]);
    }
    else
    {
      ERR_put_error(6, 107, 104, (int)"p_sign.c", 128);
    }
  }
  else
  {
LABEL_x914:
    ERR_put_error(6, 107, 110, (int)"p_sign.c", 123);
    return 0;
  }

  return v4;
}
