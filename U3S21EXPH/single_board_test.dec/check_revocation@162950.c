int __fastcall check_revocation(int a1)
{
  int v2; // r3
  int v3; // r4
  int v5; // r9
  unsigned int v6; // r8
  _DWORD *v7; // r0
  int v8; // r6
  int v9; // r0
  int *v10; // r3
  int v11; // r4
  int *v12; // r7
  int (__fastcall *v13)(int); // r3
  int v14; // r0
  int v15; // r3
  int issuer_name; // r11
  _DWORD *v17; // r3
  int *v18; // r3
  int v19; // r1
  int v20; // r2
  int (__fastcall *v21)(_DWORD, int); // r3
  int *v22; // r7
  int *v23; // [sp+10h] [bp-1Ch] BYREF
  int *v24; // [sp+14h] [bp-18h] BYREF
  int *v25; // [sp+18h] [bp-14h] BYREF
  int v26; // [sp+1Ch] [bp-10h] BYREF
  int *v27; // [sp+20h] [bp-Ch] BYREF
  int *v28[2]; // [sp+24h] [bp-8h] BYREF

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 12);
  if ( (v2 & 4) == 0 )
  {
    return 1;
  }

  if ( (v2 & 8) != 0 )
  {
    v5 = sk_num(*(_DWORD *)(a1 + 84)) - 1;
    if ( v5 < 0 )
    {
      return 1;
    }

    goto LABEL_x986;
  }

  if ( !*(_DWORD *)(a1 + 124) )
  {
    v5 = 0;

LABEL_x986:
    v6 = 0;
    while ( 1 )
    {
      *(_DWORD *)(a1 + 96) = v6;
      v7 = *(_DWORD **)(a1 + 84);
      v8 = 0;
      v23 = nullptr;
      v9 = sk_value(v7, v6);
      v10 = *(int **)(a1 + 48);
      v11 = v9;
      *(_DWORD *)(a1 + 104) = v9;
      *(_DWORD *)(a1 + 108) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      if ( v10 )
      {
        break;
      }

      while ( 1 )
      {
        v24 = v10;
        v25 = v10;
        v27 = v10;
        v28[0] = v10;
        issuer_name = X509_get_issuer_name(v11);
        v17 = *(_DWORD **)(a1 + 16);
        v26 = *(_DWORD *)(a1 + 120);
        if ( get_crl_sk((int *)a1, &v27, v28, (int *)&v24, (int *)&v25, &v26, v17) )
        {
          goto LABEL_xA66;
        }

        v22 = (int *)(*(int (__fastcall **)(int, int))(a1 + 68))(a1, issuer_name);
        if ( v22 || (v18 = v27) == nullptr )
        {
          get_crl_sk((int *)a1, &v27, v28, (int *)&v24, (int *)&v25, &v26, v22);
          sk_pop_free(v22, (void (__fastcall *)(int))X509_CRL_free);

LABEL_xA66:
          v18 = v27;
          if ( v27 )
          {
            goto LABEL_xA6A;
          }

LABEL_xA84:
          v21 = *(int (__fastcall **)(_DWORD, int))(a1 + 32);
          *(_DWORD *)(a1 + 100) = 3;
          v3 = v21(0, a1);
          X509_CRL_free(v23);
          X509_CRL_free(0);
          *(_DWORD *)(a1 + 112) = 0;
          if ( !v3 )
          {
            return v3;
          }

          goto LABEL_xAAC;
        }

LABEL_xA6A:
        v23 = v18;
        v19 = (int)v25;
        v20 = v26;
        v12 = v28[0];
        *(_DWORD *)(a1 + 108) = v24;
        *(_DWORD *)(a1 + 116) = v19;
        *(_DWORD *)(a1 + 120) = v20;

LABEL_x9C6:
        v13 = *(int (__fastcall **)(int))(a1 + 52);
        *(_DWORD *)(a1 + 112) = v23;
        if ( !v13(a1) )
        {
LABEL_xAB8:
          v3 = 0;
          X509_CRL_free(v23);
          X509_CRL_free(v12);
          *(_DWORD *)(a1 + 112) = 0;
          return v3;
        }

        if ( !v12 )
        {
          goto LABEL_x9FC;
        }

        if ( !(*(int (__fastcall **)(int, int *))(a1 + 52))(a1, v12) )
        {
          goto LABEL_xAB8;
        }

        v14 = (*(int (__fastcall **)(int, int *, int))(a1 + 56))(a1, v12, v11);
        if ( !v14 )
        {
          goto LABEL_xAB8;
        }

        if ( v14 != 2 )
        {
LABEL_x9FC:
          if ( !(*(int (__fastcall **)(int, int *, int))(a1 + 56))(a1, v23, v11) )
          {
            goto LABEL_xAB8;
          }
        }

        X509_CRL_free(v23);
        X509_CRL_free(v12);
        v15 = *(_DWORD *)(a1 + 120);
        v23 = nullptr;
        if ( v15 == v8 )
        {
          goto LABEL_xA84;
        }

        if ( v15 == 32895 )
        {
          break;
        }

        v8 = v15;
        v10 = *(int **)(a1 + 48);
        if ( v10 )
        {
          goto LABEL_x9B8;
        }
      }

      X509_CRL_free(0);
      X509_CRL_free(0);
      *(_DWORD *)(a1 + 112) = 0;

LABEL_xAAC:
      if ( v5 < (int)++v6 )
      {
        return 1;
      }
    }

LABEL_x9B8:
    v12 = nullptr;
    if ( ((int (__fastcall *)(int, int **, int))v10)(a1, &v23, v11) )
    {
      goto LABEL_x9C6;
    }

    goto LABEL_xA84;
  }

  return 1;
}
