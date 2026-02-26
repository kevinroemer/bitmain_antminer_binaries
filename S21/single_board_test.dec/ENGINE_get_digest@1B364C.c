int __fastcall ENGINE_get_digest(int a1, int a2)
{
  int (__fastcall *digests)(int, int *, _DWORD, int); // r0
  int v6; // [sp+Ch] [bp-4h] BYREF

  digests = (int (__fastcall *)(int, int *, _DWORD, int))ENGINE_get_digests(a1);
  if ( digests && digests(a1, &v6, 0, a2) )
  {
    return v6;
  }

  ERR_put_error(38, 186, 147, (int)"crypto/engine/tb_digest.c", 74);
  return 0;
}
