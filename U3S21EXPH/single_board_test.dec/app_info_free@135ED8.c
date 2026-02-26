void __fastcall app_info_free(_DWORD *a1)
{
  int v2; // r3
  bool v3; // zf
  _DWORD *v4; // r5
  int v5; // r3

  v2 = a1[6] - 1;
  v3 = a1[6] == 1;
  a1[6] = v2;
  if ( v2 < 0 || v3 )
  {
    v4 = (_DWORD *)a1[5];
    if ( v4 )
    {
      v5 = v4[6] - 1;
      v3 = v4[6] == 1;
      v4[6] = v5;
      if ( v5 < 0 || v3 )
      {
        if ( v4[5] )
        {
          app_info_free();
        }

        CRYPTO_free(v4);
      }
    }

    CRYPTO_free(a1);
  }
}
