int ENGINE_register_all_pkey_asn1_meths()
{
  int result; // r0
  _DWORD *i; // r4
  int (__fastcall *v2)(_DWORD *, _DWORD, int **, _DWORD); // r5
  int v3; // r5
  int *v4; // [sp+Ch] [bp-4h] BYREF

  result = ENGINE_get_first();
  for ( i = (_DWORD *)result; result; i = (_DWORD *)result )
  {
    v2 = (int (__fastcall *)(_DWORD *, _DWORD, int **, _DWORD))i[12];
    if ( v2 )
    {
      v3 = v2(i, 0, &v4, 0);
      if ( v3 > 0 )
      {
        engine_table_register(&pkey_asn1_meth_table, (int)engine_unregister_all_pkey_asn1_meths, i, v4, v3, 0);
      }
    }

    result = ENGINE_get_next(i);
  }

  return result;
}
