bool __fastcall cms_DigestedData_do_final(int a1, _DWORD *a2, int a3)
{
  int v6; // r4
  _BOOL4 v7; // r4
  int v9; // r3
  int v10; // [sp+Ch] [bp-5Ch] BYREF
  void *s[6]; // [sp+10h] [bp-58h] BYREF
  char s1[64]; // [sp+28h] [bp-40h] BYREF

  EVP_MD_CTX_init(s);
  v6 = *(_DWORD *)(a1 + 4);
  if ( !cms_DigestAlgorithm_find_ctx((unsigned __int8 **)s, a2, *(_DWORD **)(v6 + 4))
    || EVP_DigestFinal_ex(s, (int)s1, &v10) <= 0 )
  {
    goto LABEL_x862;
  }

  if ( !a3 )
  {
    v7 = ASN1_STRING_set(*(signed int **)(v6 + 12), s1, v10) != 0;
    goto LABEL_x864;
  }

  v9 = *(_DWORD *)(v6 + 12);
  if ( *(_DWORD *)v9 != v10 )
  {
    ERR_put_error(46, 117, 121, (int)"cms_dd.c", 125);
    v7 = 0;
    goto LABEL_x864;
  }

  v7 = 1;
  if ( memcmp(s1, *(const void **)(v9 + 8), *(_DWORD *)v9) )
  {
    ERR_put_error(46, 117, 158, (int)"cms_dd.c", 131);

LABEL_x862:
    v7 = 0;
  }

LABEL_x864:
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return v7;
}
