int __fastcall X509V3_get_value_int(int a1, int *a2)
{
  int v4; // r4

  v4 = s2i_ASN1_INTEGER(0, *(unsigned __int8 **)(a1 + 8));
  if ( v4 )
  {
    *a2 = v4;
    return 1;
  }
  else
  {
    ERR_add_error_data(6, "section:", *(_DWORD *)a1, ",name:", *(_DWORD *)(a1 + 4), ",value:", *(_DWORD *)(a1 + 8));
    return 0;
  }
}
