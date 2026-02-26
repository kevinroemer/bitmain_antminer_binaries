int __fastcall ENGINE_get_pkey_asn1_meth_str(int a1, const char *a2, size_t a3)
{
  int (__fastcall *v4)(int, _DWORD, int *, _DWORD); // r4
  size_t v6; // r8
  int v7; // r9
  int v8; // r4
  int v9; // r3
  int v10; // r7
  const char *v11; // r5
  int v13; // [sp+0h] [bp-8h] BYREF
  int v14; // [sp+4h] [bp-4h] BYREF

  v4 = *(int (__fastcall **)(int, _DWORD, int *, _DWORD))(a1 + 48);
  v6 = a3;
  if ( !v4 )
  {
    return 0;
  }

  if ( a3 == -1 )
  {
    v6 = sub_4B2A4(a2);
  }

  v7 = v4(a1, 0, &v13, 0);
  if ( v7 <= 0 )
  {
    return 0;
  }

  v8 = 0;
  while ( 1 )
  {
    v9 = *(_DWORD *)(v13 + 4 * v8++);
    (*(void (__fastcall **)(int, int *, _DWORD, int))(a1 + 48))(a1, &v14, 0, v9);
    v10 = v14;
    v11 = *(const char **)(v14 + 12);
    if ( sub_4B2A4(v11) == v6 && !sub_4B42C(v11, a2, v6) )
    {
      break;
    }

    if ( v8 == v7 )
    {
      return 0;
    }
  }

  return v10;
}
