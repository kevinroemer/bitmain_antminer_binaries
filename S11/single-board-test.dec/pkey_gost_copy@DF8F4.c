int __fastcall pkey_gost_copy(int a1, int a2)
{
  int result; // r0
  _DWORD *data; // r4
  _DWORD *v6; // r5
  int v7; // r1
  int v8; // r2
  int v9; // r3

  result = pkey_gost_init(a1);
  if ( result )
  {
    data = (_DWORD *)EVP_PKEY_CTX_get_data(a2);
    v6 = (_DWORD *)EVP_PKEY_CTX_get_data(a1);
    v7 = data[1];
    v8 = data[2];
    v9 = data[3];
    *v6 = *data;
    v6[1] = v7;
    v6[2] = v8;
    v6[3] = v9;
    result = 1;
    if ( data[2] )
    {
      v6[2] = 0;
    }
  }

  return result;
}
