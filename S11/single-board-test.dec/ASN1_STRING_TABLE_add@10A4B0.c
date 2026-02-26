int __fastcall ASN1_STRING_TABLE_add(int a1, int a2, int a3, int a4, int a5)
{
  unsigned int v9; // r11
  _DWORD *v10; // r4
  int v11; // r3
  int result; // r0
  signed int v13; // r1
  _DWORD *v14; // r0
  int v15; // r3
  _DWORD v16[5]; // [sp+Ch] [bp-18h] BYREF

  v9 = a5 & 0xFFFFFFFE;
  if ( !stable )
  {
    stable = (int)sk_new((int)sk_table_cmp);
    if ( !stable )
    {
      v15 = 242;

LABEL_x564:
      ERR_put_error(13, 129, 65, (int)"a_strnid.c", v15);
      return 0;
    }
  }

  v16[0] = a1;
  v10 = (_DWORD *)OBJ_bsearch_((int)v16, (int)"\r", 19, 20, (int (__fastcall *)(int, int))table_cmp_BSEARCH_CMP_FN_0);
  if ( v10
    || stable
    && (v13 = sk_find(stable, (int)v16), v13 >= 0)
    && (v10 = (_DWORD *)sk_value((_DWORD *)stable, v13)) != nullptr )
  {
    v11 = 0;
    v10[4] = v9 | v10[4] & 1;
  }
  else
  {
    v14 = CRYPTO_malloc(20, (int)"a_strnid.c", 246);
    v10 = v14;
    if ( !v14 )
    {
      v15 = 248;
      goto LABEL_x564;
    }

    *v14 = a1;
    v14[4] = v9 | 1;
    v11 = 1;
  }

  v10[3] = a4;
  if ( a2 != -1 )
  {
    v10[1] = a2;
  }

  if ( a3 != -1 )
  {
    v10[2] = a3;
  }

  result = 1;
  if ( v11 )
  {
    sk_push((int *)stable, (int)v10);
    return 1;
  }

  return result;
}
