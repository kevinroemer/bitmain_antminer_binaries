int __fastcall rc2_cfb64_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v5; // r4
  unsigned int v8; // r5
  int v9; // r0
  int v10; // r1
  int v11; // r3
  _BOOL4 v12; // r3
  bool v13; // zf
  int v15; // [sp+8h] [bp-Ch]

  v5 = a4;
  if ( a4 >= 1073741824 )
  {
    v8 = 1073741824;
  }
  else
  {
    v8 = a4;
  }

  while ( 1 )
  {
    v12 = v5 >= v8;
    v13 = v5 == 0;
    v5 -= v8;
    if ( v13 )
    {
      v12 = 0;
    }

    if ( !v12 )
    {
      break;
    }

    v9 = a3;
    v10 = a2;
    a3 += v8;
    v11 = *(_DWORD *)(a1 + 96) + 4;
    v15 = *(_DWORD *)(a1 + 8);
    a2 += v8;
    if ( v8 >= v5 )
    {
      v8 = v5;
    }

    RC2_cfb64_encrypt(v9, v10);
  }

  return 1;
}
