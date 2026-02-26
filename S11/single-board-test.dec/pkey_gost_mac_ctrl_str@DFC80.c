int __fastcall pkey_gost_mac_ctrl_str(int a1, char *s1, char *s)
{
  int v5; // r6
  _DWORD *v7; // r4
  _DWORD *data; // r2
  int v9; // r6
  int v10; // r5
  int v11; // r1
  int v12; // r6
  int v13; // r5
  int v14; // r1
  _DWORD *v15; // r0
  int v16; // r6
  int v17; // r5
  int v18; // r1
  int v19; // r6
  int v20; // r5
  int v21; // r1
  int v22; // [sp+4h] [bp-4h] BYREF

  if ( *s1 == 107 && s1[1] == 101 && s1[2] == 121 && (v5 = (unsigned __int8)s1[3], !s1[3]) )
  {
    if ( strlen(s) == 32 )
    {
      data = (_DWORD *)EVP_PKEY_CTX_get_data(a1);
      v9 = *((_DWORD *)s + 1);
      v10 = *((_DWORD *)s + 2);
      v11 = *((_DWORD *)s + 3);
      data[2] = *(_DWORD *)s;
      data[3] = v9;
      data[4] = v10;
      data[5] = v11;
      v12 = *((_DWORD *)s + 5);
      v13 = *((_DWORD *)s + 6);
      v14 = *((_DWORD *)s + 7);
      data[6] = *((_DWORD *)s + 4);
      data[7] = v12;
      data[8] = v13;
      data[9] = v14;
      *data = 1;
      return 1;
    }
    else
    {
      ERR_GOST_error(129, 111, "gost_pmeth.c", 503);
      return v5;
    }
  }

  else if ( !strcmp(s1, "hexkey") )
  {
    v7 = string_to_hex(s, &v22);
    if ( v7 && v22 == 32 )
    {
      v15 = (_DWORD *)EVP_PKEY_CTX_get_data(a1);
      v16 = v7[1];
      v17 = v7[2];
      v18 = v7[3];
      v15[2] = *v7;
      v15[3] = v16;
      v15[4] = v17;
      v15[5] = v18;
      v19 = v7[5];
      v20 = v7[6];
      v21 = v7[7];
      v15[6] = v7[4];
      v15[7] = v19;
      v15[8] = v20;
      v15[9] = v21;
      *v15 = 1;
      CRYPTO_free(v7);
      return 1;
    }
    else
    {
      ERR_GOST_error(129, 111, "gost_pmeth.c", 515);
      CRYPTO_free(v7);
      return 0;
    }
  }
  else
  {
    return -2;
  }
}
