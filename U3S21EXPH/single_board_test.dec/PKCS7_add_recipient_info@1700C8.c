bool __fastcall PKCS7_add_recipient_info(int a1, int a2)
{
  char *v4; // r0
  int *v6; // r0

  v4 = OBJ_obj2nid(*(_DWORD *)(a1 + 16));
  if ( v4 == (char *)23 )
  {
    v6 = *(int **)(*(_DWORD *)(a1 + 20) + 4);
  }
  else
  {
    if ( v4 != (char *)24 )
    {
      ERR_put_error(33, 102, 113, (int)"pk7_lib.c", 507);
      return 0;
    }

    v6 = *(int **)(*(_DWORD *)(a1 + 20) + 24);
  }

  return sk_push(v6, a2) != nullptr;
}
