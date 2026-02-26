bool __fastcall ecx_pub_print(int a1, int a2, int a3)
{
  int v6; // r7
  const char *v7; // r0
  int v8; // r2
  bool v9; // zf
  int v10; // r2

  v6 = *(_DWORD *)(a2 + 24);
  v7 = (const char *)OBJ_nid2ln(**(_DWORD **)(a2 + 12));
  if ( !v6 )
  {
    return BIO_printf(a1, "%*s<INVALID PUBLIC KEY>\n", a3, &value) > 0;
  }

  if ( BIO_printf(a1, "%*s%s Public-Key:\n", a3, &value, v7) <= 0 || BIO_printf(a1, "%*spub:\n", a3, &value) <= 0 )
  {
    return 0;
  }

  v8 = **(_DWORD **)(a2 + 12);
  v9 = v8 == 1034;
  if ( v8 != 1034 )
  {
    v9 = v8 == 1087;
  }

  if ( v9 )
  {
    v10 = 32;
  }

  else if ( v8 == 1035 )
  {
    v10 = 56;
  }
  else
  {
    v10 = 57;
  }

  return ASN1_buf_print(a1, v6, v10, a3 + 4) != 0;
}
