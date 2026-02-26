int __fastcall OSSL_STORE_error(_DWORD *a1)
{
  return (*(int (__fastcall **)(_DWORD))(*a1 + 32))(a1[1]);
}
