int __fastcall ASN1_STRING_TABLE_get(int a1)
{
  int v1; // r5
  signed int v3; // r1
  _DWORD v4[5]; // [sp+Ch] [bp-14h] BYREF

  v4[0] = a1;
  v1 = OBJ_bsearch_((int)v4, (int)"\r", 19, 20, (int (__fastcall *)(int, int))table_cmp_BSEARCH_CMP_FN_0);
  if ( !v1 )
  {
    if ( stable )
    {
      v3 = sk_find(stable, (int)v4);
      if ( v3 >= 0 )
      {
        return sk_value((_DWORD *)stable, v3);
      }
    }
  }

  return v1;
}
