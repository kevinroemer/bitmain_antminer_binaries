int __fastcall camellia_init_key(_DWORD *a1, int a2, int a3, int a4)
{
  int v6; // r5
  int result; // r0
  int v8; // r1
  int (*v9)(int, int, int, int, int, int); // r1
  int (*v10)(int, int, int, int, int, int); // r1

  v6 = a1[24];
  if ( Camellia_set_key(a2, 8 * a1[22], a1[24]) < 0 )
  {
    ERR_put_error(6, 159, 157, (int)"e_camellia.c", 264);
    return 0;
  }
  else
  {
    result = 1;
    v8 = *(_DWORD *)(*a1 + 16) & 0xF0007;
    if ( (unsigned int)(v8 - 1) > 1 || a4 )
    {
      if ( v8 == 2 )
      {
        v9 = Camellia_cbc_encrypt;
      }
      else
      {
        v9 = nullptr;
      }

      *(_DWORD *)(v6 + 284) = v9;
      *(_DWORD *)(v6 + 280) = Camellia_encrypt;
    }
    else
    {
      if ( v8 == 2 )
      {
        v10 = Camellia_cbc_encrypt;
      }
      else
      {
        v10 = nullptr;
      }

      *(_DWORD *)(v6 + 284) = v10;
      *(_DWORD *)(v6 + 280) = Camellia_decrypt;
    }
  }

  return result;
}
