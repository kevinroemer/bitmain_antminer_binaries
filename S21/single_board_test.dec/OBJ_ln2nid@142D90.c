char *__fastcall OBJ_ln2nid(int a1)
{
  int v1; // r0
  char *result; // r0
  char *v3; // [sp+Ch] [bp-24h] BYREF
  _DWORD v4[2]; // [sp+10h] [bp-20h] BYREF
  char v5; // [sp+18h] [bp-18h] BYREF
  int v6; // [sp+1Ch] [bp-14h]

  v6 = a1;
  v3 = &v5;
  if ( added )
  {
    v4[1] = &v5;
    v4[0] = 2;
    v1 = OPENSSL_LH_retrieve(added, (int)v4);
    if ( v1 )
    {
      return *(char **)(*(_DWORD *)(v1 + 4) + 8);
    }
  }

  result = (char *)OBJ_bsearch_((int)&v3, (int)&ln_objs, 1186, 4, (int (__fastcall *)(int, int))ln_cmp_BSEARCH_CMP_FN);
  if ( result )
  {
    return nid_objs[6 * *(_DWORD *)result + 2];
  }

  return result;
}
