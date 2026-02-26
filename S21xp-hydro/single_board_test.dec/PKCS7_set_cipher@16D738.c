int __fastcall PKCS7_set_cipher(int a1, unsigned int *a2)
{
  char *v4; // r0
  int v6; // r6
  int v7; // r4

  v4 = OBJ_obj2nid(*(_DWORD *)(a1 + 16));
  if ( v4 != (char *)23 )
  {
    if ( v4 != (char *)24 )
    {
      ERR_put_error(33, 108, 113, (int)"pk7_lib.c", 589);
      return 0;
    }

    v6 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 20);
    v7 = EVP_CIPHER_type(a2);
    if ( !v7 )
    {
      goto LABEL_x78A;
    }

LABEL_x774:
    *(_DWORD *)(v6 + 12) = a2;
    return 1;
  }

  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 8);
  v7 = EVP_CIPHER_type(a2);
  if ( v7 )
  {
    goto LABEL_x774;
  }

LABEL_x78A:
  ERR_put_error(33, 108, 144, (int)"pk7_lib.c", 597);
  return v7;
}
