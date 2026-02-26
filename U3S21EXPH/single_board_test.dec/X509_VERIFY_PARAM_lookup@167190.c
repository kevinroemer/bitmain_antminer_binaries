int __fastcall X509_VERIFY_PARAM_lookup(int a1)
{
  unsigned int v1; // r1
  _DWORD v3[10]; // [sp+Ch] [bp-28h] BYREF

  v3[0] = a1;
  if ( param_table && (v1 = sk_find(param_table, (int)v3), v1 != -1) )
  {
    return sk_value((_DWORD *)param_table, v1);
  }
  else
  {
    return OBJ_bsearch_((int)v3, (int)&default_table, 5, 36, (int (__fastcall *)(int, int))table_cmp_BSEARCH_CMP_FN);
  }
}
