int __fastcall PKCS1_MGF1(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v6; // r8
  int v7; // r6
  int v8; // r4
  int v9; // r5
  int v10; // r4
  void *s[6]; // [sp+10h] [bp-5Ch] BYREF
  _BYTE v14[68]; // [sp+28h] [bp-44h] BYREF

  EVP_MD_CTX_init(s);
  v6 = EVP_MD_size((int)a5);
  if ( v6 < 0 )
  {
LABEL_xEC6:
    v10 = -1;
    goto LABEL_xEB8;
  }

  if ( a2 > 0 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = v7 + v6;
      ++v8;
      if ( !EVP_DigestInit_ex((int)s, a5, nullptr) || !EVP_DigestUpdate((int)s) || !EVP_DigestUpdate((int)s) )
      {
        goto LABEL_xEC6;
      }

      if ( a2 < v9 )
      {
        if ( !EVP_DigestFinal_ex(s, (int)v14, nullptr) )
        {
          goto LABEL_xEC6;
        }

        v10 = 0;
        sub_4B2D8((void *)(a1 + v7), v14, a2 - v7);
        goto LABEL_xEB8;
      }

      if ( !EVP_DigestFinal_ex(s, a1 + v7, nullptr) )
      {
        goto LABEL_xEC6;
      }

      v7 += v6;
    }
    while ( a2 > v9 );
  }

  v10 = 0;

LABEL_xEB8:
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return v10;
}
