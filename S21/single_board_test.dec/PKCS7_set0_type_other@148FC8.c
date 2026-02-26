int __fastcall PKCS7_set0_type_other(int a1, unsigned int a2, int a3)
{
  char **v5; // r0

  v5 = OBJ_nid2obj(a2);
  *(_DWORD *)(a1 + 20) = a3;
  *(_DWORD *)(a1 + 16) = v5;
  return 1;
}
