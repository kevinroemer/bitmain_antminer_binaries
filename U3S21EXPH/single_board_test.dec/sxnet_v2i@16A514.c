int *__fastcall sxnet_v2i(int a1, int a2, _DWORD *a3)
{
  int v3; // r4
  int *result; // r0
  bool v6; // cc
  unsigned int v7; // r1
  int v8; // r0
  const char *v9; // r7
  int *v10; // r5
  int *v11; // [sp+Ch] [bp-4h] BYREF

  v3 = 0;
  v11 = nullptr;
  while ( 1 )
  {
    v6 = v3 < sk_num((int)a3);
    v7 = v3++;
    if ( !v6 )
    {
      return v11;
    }

    v8 = sk_value(a3, v7);
    v9 = *(const char **)(v8 + 8);
    v10 = s2i_ASN1_INTEGER(0, *(int **)(v8 + 4));
    if ( !v10 )
    {
      break;
    }

    result = (int *)SXNET_add_id_INTEGER(&v11, (int)v10, v9, -1);
    if ( !result )
    {
      return result;
    }
  }

  ERR_put_error(34, 125, 131, (int)"v3_sxnet.c", 157);
  return nullptr;
}
