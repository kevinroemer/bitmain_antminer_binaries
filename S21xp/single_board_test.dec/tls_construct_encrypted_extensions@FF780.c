bool __fastcall tls_construct_encrypted_extensions(_DWORD *a1, int a2)
{
  return tls_construct_extensions(a1, a2, 1024, 0, 0) != 0;
}
