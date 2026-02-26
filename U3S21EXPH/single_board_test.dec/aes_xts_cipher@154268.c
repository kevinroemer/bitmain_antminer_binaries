int __fastcall aes_xts_cipher(int a1, int a2, int a3, unsigned int a4)
{
  _DWORD *v4; // r4
  int result; // r0
  bool v7; // zf
  void (__fastcall *v8)(int); // r8
  int v9; // [sp+0h] [bp-8h]

  v4 = *(_DWORD **)(a1 + 96);
  if ( !v4[124] )
  {
    return 0;
  }

  result = v4[125];
  if ( result )
  {
    v7 = a2 == 0;
    if ( a2 )
    {
      v7 = a3 == 0;
    }

    if ( v7 )
    {
      return 0;
    }

    else if ( a4 > 15 )
    {
      v8 = (void (__fastcall *)(int))v4[128];
      if ( v8 )
      {
        v9 = v4[125];
        v8(a3);
        return 1;
      }
      else
      {
        return CRYPTO_xts128_encrypt(v4 + 124, a1 + 32, a3, a2, a4, *(_DWORD *)(a1 + 8)) == 0;
      }
    }
    else
    {
      return 0;
    }
  }

  return result;
}
