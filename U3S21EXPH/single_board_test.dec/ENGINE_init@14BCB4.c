int __fastcall ENGINE_init(_DWORD *a1)
{
  int v2; // r3
  int v3; // r5
  int v4; // r2
  int (__fastcall *v6)(_DWORD *); // r2

  if ( !a1 )
  {
    v3 = 0;
    ERR_put_error(38, 119, 67, "eng_init.c", 131);
    return v3;
  }

  CRYPTO_lock(9, 30, (int)"eng_init.c", 134);
  v2 = a1[23];
  if ( v2 || (v6 = (int (__fastcall *)(_DWORD *))a1[14]) == nullptr )
  {
    v3 = 1;
  }
  else
  {
    v3 = v6(a1);
    if ( !v3 )
    {
      goto LABEL_xCDA;
    }

    v2 = a1[23];
  }

  v4 = a1[22];
  a1[23] = v2 + 1;
  a1[22] = v4 + 1;

LABEL_xCDA:
  CRYPTO_lock(10, 30, (int)"eng_init.c", 136);
  return v3;
}
