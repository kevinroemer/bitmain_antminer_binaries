int __fastcall mem_free(int result)
{
  int *v1; // r5
  int v2; // r3
  bool v3; // zf
  int v4; // r3
  int v5; // r0

  if ( result )
  {
    v1 = *(int **)(result + 36);
    if ( *(_DWORD *)(result + 20) )
    {
      v2 = *(_DWORD *)(result + 16);
      v3 = v2 == 0;
      if ( v2 )
      {
        v3 = v1 == nullptr;
      }

      if ( !v3 )
      {
        v4 = *(_DWORD *)(result + 24);
        v5 = *v1;
        if ( (v4 & 0x200) != 0 )
        {
          *(_DWORD *)(v5 + 4) = 0;
        }

        BUF_MEM_free(v5);
      }
    }

    CRYPTO_free(v1[1], "crypto/bio/bss_mem.c", 156);
    CRYPTO_free(v1, "crypto/bio/bss_mem.c", 157);
    return 1;
  }

  return result;
}
