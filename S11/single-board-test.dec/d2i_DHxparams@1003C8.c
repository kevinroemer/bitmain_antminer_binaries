_DWORD *__fastcall d2i_DHxparams(_DWORD **a1, char **a2, int a3)
{
  _DWORD *v6; // r4
  int v7; // r5
  int v8; // r0
  int v9; // r1
  int v10; // r3
  int **v11; // r2
  int *v12; // r7
  int v13; // r1
  int *v14; // r0
  int v15; // r2
  _DWORD *v17; // r0

  v6 = DH_new();
  if ( v6 )
  {
    v7 = ASN1_item_d2i(nullptr, a2, a3, DHxparams_it);
    if ( v7 )
    {
      if ( a1 )
      {
        if ( *a1 )
        {
          DH_free(*a1);
        }

        *a1 = v6;
      }

      v8 = *(_DWORD *)(v7 + 4);
      v9 = *(_DWORD *)(v7 + 8);
      v10 = *(_DWORD *)(v7 + 12);
      v11 = *(int ***)(v7 + 16);
      v6[2] = *(_DWORD *)v7;
      v6[9] = v8;
      v6[3] = v9;
      v6[10] = v10;
      if ( v11 )
      {
        v12 = v11[1];
        v13 = (*v11)[2];
        v14 = *v11;
        v15 = **v11;
        v6[13] = v12;
        v6[11] = v13;
        v6[12] = v15;
        v14[2] = 0;
        ASN1_BIT_STRING_free(v14);
        CRYPTO_free(*(void **)(v7 + 16));
        *(_DWORD *)(v7 + 16) = 0;
      }

      CRYPTO_free((void *)v7);
    }
    else
    {
      v17 = v6;
      v6 = nullptr;
      DH_free(v17);
    }
  }

  return v6;
}
