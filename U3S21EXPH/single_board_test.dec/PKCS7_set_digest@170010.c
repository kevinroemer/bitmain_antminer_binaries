int __fastcall PKCS7_set_digest(int a1, int a2)
{
  int v4; // r3
  int v6; // r7
  int v7; // r6
  int v8; // r4
  unsigned int v9; // r0
  char **v10; // r0

  if ( OBJ_obj2nid(*(_DWORD *)(a1 + 16)) == (char *)25 )
  {
    v6 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 4);
    v7 = ASN1_TYPE_new();
    *(_DWORD *)(v6 + 4) = v7;
    if ( v7 )
    {
      v8 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 4);
      **(_DWORD **)(v8 + 4) = 5;
      v9 = EVP_MD_type(a2);
      v10 = OBJ_nid2obj(v9);
      v4 = 1;
      *(_DWORD *)v8 = v10;
    }
    else
    {
      ERR_put_error(33, 126, 65, (int)"pk7_lib.c", 434);
      return 0;
    }
  }
  else
  {
    ERR_put_error(33, 126, 113, (int)"pk7_lib.c", 442);
    return 1;
  }

  return v4;
}
