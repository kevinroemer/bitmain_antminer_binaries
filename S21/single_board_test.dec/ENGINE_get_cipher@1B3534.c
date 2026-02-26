int __fastcall ENGINE_get_cipher(int a1, int a2)
{
  int (__fastcall *ciphers)(int, int *, _DWORD, int); // r0
  int v6; // [sp+Ch] [bp-4h] BYREF

  ciphers = (int (__fastcall *)(int, int *, _DWORD, int))ENGINE_get_ciphers(a1);
  if ( ciphers && ciphers(a1, &v6, 0, a2) )
  {
    return v6;
  }

  ERR_put_error(38, 185, 146, (int)"crypto/engine/tb_cipher.c", 74);
  return 0;
}
