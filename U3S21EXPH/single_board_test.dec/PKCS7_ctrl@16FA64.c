bool __fastcall PKCS7_ctrl(_DWORD *a1, int a2, int a3)
{
  char *v6; // r0
  _BOOL4 result; // r0
  int v8; // r3
  int v9; // r3

  v6 = OBJ_obj2nid(a1[4]);
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
    {
      ERR_put_error(33, 104, 110, (int)"pk7_lib.c", 105);
      return 0;
    }

    if ( v6 == (char *)22 )
    {
      v8 = a1[5];
      if ( v8 )
      {
        result = *(_DWORD *)(*(_DWORD *)(v8 + 20) + 20) == 0;
      }
      else
      {
        result = 1;
      }

      a1[3] = result;
      return result;
    }

    v9 = 99;

LABEL_xAB8:
    ERR_put_error(33, 104, 104, (int)"pk7_lib.c", v9);
    return 0;
  }

  if ( v6 != (char *)22 )
  {
    v9 = 85;
    goto LABEL_xAB8;
  }

  a1[3] = a3;
  if ( !a3 || OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 16)) != (char *)21 )
  {
    return a3;
  }

  ASN1_OCTET_STRING_free(*(void **)(*(_DWORD *)(a1[5] + 20) + 20));
  *(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 20) = 0;
  return a3;
}
