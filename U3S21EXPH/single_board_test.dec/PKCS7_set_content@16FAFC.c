int __fastcall PKCS7_set_content(int a1, int a2)
{
  char *v4; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0

  v4 = OBJ_obj2nid(*(_DWORD *)(a1 + 16));
  if ( v4 == (char *)22 )
  {
    v6 = *(_DWORD *)(a1 + 20);
    v7 = *(void **)(v6 + 20);
    if ( v7 )
    {
      PKCS7_free(v7);
      v6 = *(_DWORD *)(a1 + 20);
    }

    *(_DWORD *)(v6 + 20) = a2;
    return 1;
  }

  else if ( v4 == (char *)25 )
  {
    v8 = *(_DWORD *)(a1 + 20);
    v9 = *(void **)(v8 + 8);
    if ( v9 )
    {
      PKCS7_free(v9);
      v8 = *(_DWORD *)(a1 + 20);
    }

    *(_DWORD *)(v8 + 8) = a2;
    return 1;
  }
  else
  {
    ERR_put_error(33, 109, 112, (int)"pk7_lib.c", 150);
    return 0;
  }
}
