int __fastcall X509_check_purpose(int a1, int a2, int a3)
{
  int v7; // r1
  int v8; // r0
  char *v9; // r0
  _DWORD v10[7]; // [sp+4h] [bp-1Ch] BYREF

  if ( (*(_DWORD *)(a1 + 40) & 0x100) == 0 )
  {
    CRYPTO_lock(9, 3, (int)"v3_purp.c", 132);
    if ( (*(_DWORD *)(a1 + 40) & 0x100) == 0 )
    {
      x509v3_cache_extensions_part_7(a1);
    }

    CRYPTO_lock(10, 3, (int)"v3_purp.c", 134);
  }

  if ( a2 == -1 )
  {
    return 1;
  }

  if ( (unsigned int)(a2 - 1) <= 8 )
  {
    v7 = a2 - 1;
    goto LABEL_x95A;
  }

  v10[0] = a2;
  if ( !xptable )
  {
    return -1;
  }

  v8 = sk_find(xptable, (int)v10);
  if ( v8 == -1 )
  {
    return -1;
  }

  v7 = v8 + 9;
  if ( v8 != -10 )
  {
    if ( v7 < 0 )
    {
      v9 = nullptr;
      return (*((int (__fastcall **)(char *, int, int))v9 + 3))(v9, a1, a3);
    }

LABEL_x95A:
    if ( v7 > 8 )
    {
      v9 = (char *)sk_value((_DWORD *)xptable, v7 - 9);
    }
    else
    {
      v9 = (char *)&xstandard + 28 * v7;
    }

    return (*((int (__fastcall **)(char *, int, int))v9 + 3))(v9, a1, a3);
  }

  return -1;
}
