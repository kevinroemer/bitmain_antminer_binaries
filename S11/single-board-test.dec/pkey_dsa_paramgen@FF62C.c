int __fastcall pkey_dsa_paramgen(int a1, _DWORD *a2)
{
  int *v3; // r5
  _DWORD *v4; // r0
  _DWORD *v5; // r6
  int v6; // r4
  _DWORD v8[3]; // [sp+1Ch] [bp+0h] BYREF

  v3 = *(int **)(a1 + 20);
  if ( *(_DWORD *)(a1 + 28) )
  {
    evp_pkey_set_cb_translate(v8, a1);
  }

  v4 = DSA_new();
  v5 = v4;
  v6 = (int)v4;
  if ( v4 )
  {
    v6 = dsa_builtin_paramgen((int)v4, *v3, v3[1], v3[2], nullptr, 0, nullptr, 0, 0, (int)v8);
    if ( v6 )
    {
      EVP_PKEY_assign(a2, 116, (int)v5);
    }
    else
    {
      DSA_free(v5);
    }
  }

  return v6;
}
