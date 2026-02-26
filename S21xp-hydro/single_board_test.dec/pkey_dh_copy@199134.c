int __fastcall pkey_dh_copy(_DWORD *a1, int a2)
{
  int result; // r0
  _DWORD *v5; // r4
  int *v6; // r5
  int v7; // r7
  int v8; // r1
  int v9; // r6
  int v10; // r2
  int v11; // r3
  char v12; // lr
  int v13; // r3
  void *v14; // r0
  int v15; // r3

  result = (int)CRYPTO_malloc(56, (int)"dh_pmeth.c", 101);
  v5 = (_DWORD *)result;
  if ( result )
  {
    *(_DWORD *)(result + 12) = -1;
    *(_BYTE *)(result + 32) = 1;
    *(_DWORD *)(result + 4) = 2;
    *(_DWORD *)(result + 8) = 0;
    *(_DWORD *)(result + 16) = 0;
    *(_DWORD *)result = 1024;
    *(_DWORD *)(result + 20) = 0;
    *(_DWORD *)(result + 36) = 0;
    *(_DWORD *)(result + 40) = 0;
    *(_DWORD *)(result + 44) = 0;
    *(_DWORD *)(result + 48) = 0;
    *(_DWORD *)(result + 52) = 0;
    a1[5] = result;
    v6 = *(int **)(a2 + 20);
    a1[9] = 2;
    a1[8] = result + 24;
    v7 = *v6;
    v8 = v6[2];
    v9 = v6[3];
    v10 = v6[4];
    v11 = v6[5];
    v12 = *((_BYTE *)v6 + 32);
    *(_DWORD *)(result + 4) = v6[1];
    *(_DWORD *)result = v7;
    *(_DWORD *)(result + 12) = v9;
    *(_DWORD *)(result + 8) = v8;
    *(_DWORD *)(result + 16) = v10;
    *(_DWORD *)(result + 20) = v11;
    *(_BYTE *)(result + 32) = v12;
    result = (int)OBJ_dup((const char **)v6[9]);
    v5[9] = result;
    if ( result )
    {
      v13 = v5[11];
      v5[10] = v6[10];
      if ( v13 )
      {
        v14 = BUF_memdup((const void *)v6[11], v6[12]);
        v15 = v6[12];
        v5[11] = v14;
        v5[12] = v15;
      }

      v5[13] = v6[13];
      return 1;
    }
  }

  return result;
}
