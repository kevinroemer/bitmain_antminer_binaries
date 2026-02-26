bool __fastcall EVP_Digest(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  _BOOL4 v10; // r4
  int v12; // r0
  unsigned __int8 *v13; // r3
  int v14; // r4
  void (__fastcall *v15)(unsigned __int8 **); // r2
  unsigned __int8 *v16[3]; // [sp+0h] [bp-1Ch] BYREF
  void *s; // [sp+Ch] [bp-10h]
  int v18; // [sp+10h] [bp-Ch]
  int (__fastcall *v19)(unsigned __int8 **, int, int); // [sp+14h] [bp-8h]

  memset(v16, 0, sizeof(v16));
  s = nullptr;
  v18 = 0;
  v19 = nullptr;
  EVP_MD_CTX_set_flags(v16, 1);
  if ( EVP_DigestInit_ex((int)v16, a5, a6) && v19(v16, a1, a2) )
  {
    if ( *((int *)v16[0] + 2) > 64 )
    {
      OpenSSLDie("digest.c", 277, "ctx->digest->md_size <= EVP_MAX_MD_SIZE");
    }

    v12 = (*((int (__fastcall **)(unsigned __int8 **, int))v16[0] + 6))(v16, a3);
    v13 = v16[0];
    v14 = v12;
    if ( a4 )
    {
      *a4 = *((_DWORD *)v16[0] + 2);
    }

    v15 = *((void (__fastcall **)(unsigned __int8 **))v13 + 8);
    if ( v15 )
    {
      v15(v16);
      EVP_MD_CTX_set_flags(v16, 2);
      v13 = v16[0];
    }

    v10 = v14 != 0;
    memset(s, 0, *((_DWORD *)v13 + 17));
  }
  else
  {
    v10 = 0;
  }

  EVP_MD_CTX_cleanup(v16);
  return v10;
}
