int __fastcall ocsp_match_issuerid_part_4(int a1, int a2)
{
  char *v4; // r0
  char *v5; // r0
  int digestbyname; // r0
  int *v7; // r6
  int v8; // r0
  size_t v9; // r5
  int subject_name; // r0
  _BYTE s1[68]; // [sp+8h] [bp-44h] BYREF

  v4 = OBJ_obj2nid(**(_DWORD **)a2);
  v5 = OBJ_nid2sn((unsigned int)v4);
  digestbyname = EVP_get_digestbyname((int)v5);
  v7 = (int *)digestbyname;
  if ( !digestbyname )
  {
    ERR_put_error(39, 109, 119, (int)"ocsp_vfy.c", 319);
    return -1;
  }

  v8 = EVP_MD_size(digestbyname);
  v9 = v8;
  if ( v8 < 0 )
  {
    return -1;
  }

  if ( v8 == **(_DWORD **)(a2 + 4) && v8 == **(_DWORD **)(a2 + 8) )
  {
    subject_name = X509_get_subject_name(a1);
    if ( X509_NAME_digest(subject_name, (int)v7, (int)s1, 0) )
    {
      if ( !memcmp(s1, *(const void **)(*(_DWORD *)(a2 + 4) + 8), v9) )
      {
        X509_pubkey_digest(a1, v7, (int)s1, nullptr);
        return memcmp(s1, *(const void **)(*(_DWORD *)(a2 + 8) + 8), v9) == 0;
      }

      return 0;
    }

    return -1;
  }

  return 0;
}
