bool __fastcall ecx_priv_print(int a1, int a2, int a3)
{
  int v6; // r5
  const char *v7; // r0
  int v8; // r2
  bool v9; // zf
  int v10; // r2
  int v11; // r2
  bool v12; // zf
  int v13; // r2

  v6 = *(_DWORD *)(a2 + 24);
  v7 = (const char *)OBJ_nid2ln(**(_DWORD **)(a2 + 12));
  if ( !v6 || !*(_DWORD *)(v6 + 60) )
  {
    return BIO_printf(a1, "%*s<INVALID PRIVATE KEY>\n", a3, &value) > 0;
  }

  if ( BIO_printf(a1, "%*s%s Private-Key:\n", a3, &value, v7) <= 0 )
  {
    return 0;
  }

  if ( BIO_printf(a1, "%*spriv:\n", a3, &value) <= 0 )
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
  else
  {
    v10 = v8 == 1035 ? 56 : 57;
  }

  if ( !ASN1_buf_print(a1, *(_DWORD *)(v6 + 60), v10, a3 + 4) || BIO_printf(a1, "%*spub:\n", a3, &value) <= 0 )
  {
    return 0;
  }

  v11 = **(_DWORD **)(a2 + 12);
  v12 = v11 == 1034;
  if ( v11 != 1034 )
  {
    v12 = v11 == 1087;
  }

  if ( v12 )
  {
    v13 = 32;
  }

  else if ( v11 == 1035 )
  {
    v13 = 56;
  }
  else
  {
    v13 = 57;
  }

  return ASN1_buf_print(a1, v6, v13, a3 + 4) != 0;
}
