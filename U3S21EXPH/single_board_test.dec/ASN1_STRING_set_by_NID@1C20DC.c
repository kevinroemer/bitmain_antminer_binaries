signed int *__fastcall ASN1_STRING_set_by_NID(signed int **a1, const char *a2, signed int a3, int a4, int a5)
{
  signed int **v5; // r6
  int *v9; // r4
  int v10; // r0
  int v11; // r0
  signed int v13; // r1
  int v14; // [sp+10h] [bp-1Ch] BYREF
  _DWORD v15[5]; // [sp+14h] [bp-18h] BYREF

  v5 = a1;
  v14 = 0;
  if ( !a1 )
  {
    v5 = (signed int **)&v14;
  }

  v15[0] = a5;
  v9 = (int *)OBJ_bsearch_((int)v15, (int)"\r", 19, 20, (int (__fastcall *)(int, int))table_cmp_BSEARCH_CMP_FN_0);
  if ( v9
    || stable && (v13 = sk_find(stable, (int)v15), v13 >= 0) && (v9 = (int *)sk_value((_DWORD *)stable, v13)) != nullptr )
  {
    v10 = v9[3];
    if ( (v9[4] & 2) == 0 )
    {
      v10 &= global_mask;
    }

    v11 = ASN1_mbstring_ncopy(v5, a2, a3, a4, v10, v9[1], v9[2]);
  }
  else
  {
    v11 = ASN1_mbstring_copy(v5, a2, a3, a4, global_mask & 0x2806);
  }

  if ( v11 <= 0 )
  {
    return nullptr;
  }
  else
  {
    return *v5;
  }
}
