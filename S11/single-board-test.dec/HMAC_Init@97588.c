bool __fastcall HMAC_Init(int *a1, const void *a2, size_t a3, int a4)
{
  bool v4; // zf
  int v7; // [sp+Ch] [bp-10h]
  size_t v8; // [sp+10h] [bp-Ch]
  const void *v9; // [sp+14h] [bp-8h]

  v4 = a4 == 0;
  if ( a4 )
  {
    v4 = a2 == nullptr;
  }

  if ( !v4 )
  {
    v9 = a2;
    v8 = a3;
    v7 = a4;
    EVP_MD_CTX_init(a1 + 7);
    EVP_MD_CTX_init(a1 + 13);
    EVP_MD_CTX_init(a1 + 1);
    a4 = v7;
    a3 = v8;
    a2 = v9;
    *a1 = 0;
  }

  return HMAC_Init_ex(a1, a2, a3, a4, 0);
}
