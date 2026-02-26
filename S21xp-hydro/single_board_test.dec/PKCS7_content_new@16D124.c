int __fastcall PKCS7_content_new(int a1, unsigned int a2)
{
  int v4; // r0
  void *v5; // r4
  char *v7; // r0
  int v8; // r3
  void *v9; // r0
  int v10; // r3
  void *v11; // r0

  v4 = PKCS7_new();
  v5 = (void *)v4;
  if ( !v4 )
  {
    return 0;
  }

  if ( !PKCS7_set_type(v4, a2) )
  {
LABEL_x13C:
    PKCS7_free(v5);
    return 0;
  }

  v7 = OBJ_obj2nid(*(_DWORD *)(a1 + 16));
  if ( v7 == (char *)22 )
  {
    v8 = *(_DWORD *)(a1 + 20);
    v9 = *(void **)(v8 + 20);
    if ( v9 )
    {
      PKCS7_free(v9);
      v8 = *(_DWORD *)(a1 + 20);
    }

    *(_DWORD *)(v8 + 20) = v5;
  }
  else
  {
    if ( v7 != (char *)25 )
    {
      ERR_put_error(33, 109, 112, (int)"pk7_lib.c", 150);
      goto LABEL_x13C;
    }

    v10 = *(_DWORD *)(a1 + 20);
    v11 = *(void **)(v10 + 8);
    if ( v11 )
    {
      PKCS7_free(v11);
      v10 = *(_DWORD *)(a1 + 20);
    }

    *(_DWORD *)(v10 + 8) = v5;
  }

  return 1;
}
