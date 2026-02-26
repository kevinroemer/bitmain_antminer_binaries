int __fastcall OSSL_STORE_supports_search(int a1, int a2)
{
  int (__fastcall *v2)(_DWORD, _DWORD *); // r3
  _DWORD v4[6]; // [sp+0h] [bp-1Ch] BYREF

  v2 = *(int (__fastcall **)(_DWORD, _DWORD *))(*(_DWORD *)a1 + 20);
  if ( !v2 )
  {
    return 0;
  }

  v4[0] = a2;
  return v2(0, v4);
}
