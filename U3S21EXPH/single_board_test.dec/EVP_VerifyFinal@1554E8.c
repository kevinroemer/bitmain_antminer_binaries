int __fastcall EVP_VerifyFinal(_DWORD *a1, int a2, int a3, int *a4)
{
  void *v8; // r5
  int v9; // r4
  _DWORD *v11; // r0
  int v12; // r2
  int v13; // r3
  int v14; // r2
  int v15; // r2
  int v16; // r2
  int v17; // [sp+Ch] [bp-60h] BYREF
  void *s[6]; // [sp+10h] [bp-5Ch] BYREF
  _BYTE v19[68]; // [sp+28h] [bp-44h] BYREF

  EVP_MD_CTX_init(s);
  if ( !EVP_MD_CTX_copy_ex((unsigned __int8 **)s, (int)a1) || !EVP_DigestFinal_ex(s, (int)v19, &v17) )
  {
    v8 = nullptr;
    v9 = 0;

LABEL_x514:
    EVP_PKEY_CTX_free(v8);
    return v9;
  }

  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  v11 = (_DWORD *)*a1;
  if ( (*(_DWORD *)(*a1 + 12) & 4) != 0 )
  {
    v8 = (void *)EVP_PKEY_CTX_new(a4, 0);
    if ( v8 && EVP_PKEY_verify_init() > 0 && EVP_PKEY_CTX_ctrl(v8, -1, 248, 1, 0, *a1) > 0 )
    {
      v9 = EVP_PKEY_verify(v8, a2, a3, v19, v17);
    }
    else
    {
      v9 = -1;
    }

    goto LABEL_x514;
  }

  v12 = v11[11];
  if ( !v12 )
  {
    goto LABEL_x550;
  }

  v13 = *a4;
  if ( *a4 == v12
    || (v14 = v11[12]) != 0
    && (v13 == v14 || (v15 = v11[13]) != 0 && (v13 == v15 || (v16 = v11[14]) != 0 && v16 == v13)) )
  {
    v9 = v11[10];
    if ( v9 )
    {
      return ((int (__fastcall *)(_DWORD, _BYTE *, int, int, int, int))v9)(*v11, v19, v17, a2, a3, a4[5]);
    }
    else
    {
      ERR_put_error(6, 108, 105, (int)"p_verify.c", 110);
    }
  }
  else
  {
LABEL_x550:
    ERR_put_error(6, 108, 110, (int)"p_verify.c", 106);
    return -1;
  }

  return v9;
}
