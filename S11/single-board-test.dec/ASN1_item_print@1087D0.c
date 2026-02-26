int __fastcall ASN1_item_print(_DWORD *a1, int a2, int a3, int a4, int *a5)
{
  int *v5; // r4
  int v6; // r1
  __int64 v8; // [sp+0h] [bp-1Ch]
  int v9; // [sp+14h] [bp-8h] BYREF

  v5 = a5;
  v9 = a2;
  if ( !a5 )
  {
    v5 = (int *)&default_pctx;
  }

  if ( (*v5 & 0x100) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = *(_DWORD *)(a4 + 24);
  }

  LODWORD(v8) = 0;
  HIDWORD(v8) = v6;
  return asn1_item_print_ctx(a1, &v9, a3, (unsigned __int8 *)a4, v8, 0, v5);
}
