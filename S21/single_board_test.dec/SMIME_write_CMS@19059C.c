int __fastcall SMIME_write_CMS(int a1, int *a2, int a3, int a4)
{
  char *v8; // r6
  int v9; // r0
  char *v10; // r0
  int v11; // r12

  v8 = OBJ_obj2nid(*a2);
  v9 = CMS_get0_eContentType(a2);
  v10 = OBJ_obj2nid(v9);
  if ( v8 == (char *)22 )
  {
    v11 = *(_DWORD *)(a2[1] + 4);
  }
  else
  {
    v11 = 0;
  }

  return SMIME_write_ASN1(a1, a2, a3, a4, v8, v10, v11, CMS_ContentInfo_it);
}
