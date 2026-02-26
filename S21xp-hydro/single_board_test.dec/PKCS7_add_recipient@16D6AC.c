int __fastcall PKCS7_add_recipient(int a1, int a2)
{
  int v4; // r0
  int v5; // r4
  void *v6; // r0
  char *v8; // r0
  int *v9; // r0

  v4 = PKCS7_RECIP_INFO_new();
  v5 = v4;
  if ( v4 )
  {
    if ( !PKCS7_RECIP_INFO_set(v4, a2) )
    {
LABEL_x6C4:
      v6 = (void *)v5;
      v5 = 0;
      PKCS7_RECIP_INFO_free(v6);
      return v5;
    }

    v8 = OBJ_obj2nid(*(_DWORD *)(a1 + 16));
    if ( v8 == (char *)23 )
    {
      v9 = *(int **)(*(_DWORD *)(a1 + 20) + 4);
    }
    else
    {
      if ( v8 != (char *)24 )
      {
        ERR_put_error(33, 102, 113, (int)"pk7_lib.c", 507);
        goto LABEL_x6C4;
      }

      v9 = *(int **)(*(_DWORD *)(a1 + 20) + 24);
    }

    if ( sk_push(v9, v5) )
    {
      return v5;
    }

    goto LABEL_x6C4;
  }

  return v5;
}
