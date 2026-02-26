char *__fastcall OBJ_sn2nid(int a1)
{
  int v1; // r0
  char *result; // r0
  _DWORD *v3; // [sp+Ch] [bp-24h] BYREF
  _DWORD v4[2]; // [sp+10h] [bp-20h] BYREF
  _DWORD v5[6]; // [sp+18h] [bp-18h] BYREF

  v5[0] = a1;
  v3 = v5;
  if ( added )
  {
    v4[1] = v5;
    v4[0] = 1;
    v1 = OPENSSL_LH_retrieve(added, (int)v4);
    if ( v1 )
    {
      return *(char **)(*(_DWORD *)(v1 + 4) + 8);
    }
  }

  result = (char *)OBJ_bsearch_((int)&v3, (int)&sn_objs, 1186, 4, (int (__fastcall *)(int, int))sn_cmp_BSEARCH_CMP_FN);
  if ( result )
  {
    return nid_objs[6 * *(_DWORD *)result + 2];
  }

  return result;
}
