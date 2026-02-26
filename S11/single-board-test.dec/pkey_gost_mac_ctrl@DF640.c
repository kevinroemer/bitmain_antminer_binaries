int __fastcall pkey_gost_mac_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  _DWORD *data; // r0
  _DWORD *v9; // r6
  int v11; // r6
  int v12; // r0
  int v13; // r5
  int v14; // r1
  int v15; // r2
  int v16; // r5
  int v17; // r1
  int v18; // r2

  data = (_DWORD *)EVP_PKEY_CTX_get_data(a1);
  v9 = data;
  switch ( a2 )
  {
    case 1:
      if ( EVP_MD_type((int)a4) == 815 )
      {
        v9[1] = a4;
        return 1;
      }

      ERR_GOST_error(128, 108, "gost_pmeth.c", 446);
      return 0;

    case 3:
    case 4:
    case 5:
      return 1;

    case 6:
      if ( a3 == 32 )
      {
        v13 = a4[1];
        v14 = a4[2];
        v15 = a4[3];
        data[2] = *a4;
        data[3] = v13;
        data[4] = v14;
        data[5] = v15;
        v16 = a4[5];
        v17 = a4[6];
        v18 = a4[7];
        data[6] = a4[4];
        data[7] = v16;
        data[8] = v17;
        data[9] = v18;
        *data = 1;
        return 1;
      }
      else
      {
        ERR_GOST_error(128, 111, "gost_pmeth.c", 464);
        return 0;
      }

    case 7:
      if ( *data )
      {
        v11 = (int)(data + 2);
        return (*(int (__fastcall **)(_DWORD *, int, int, int))(*a4 + 72))(a4, 4100, 32, v11);
      }

      v12 = EVP_PKEY_CTX_get0_pkey(a1);
      if ( v12 )
      {
        v11 = EVP_PKEY_get0(v12);
        if ( v11 )
        {
          return (*(int (__fastcall **)(_DWORD *, int, int, int))(*a4 + 72))(a4, 4100, 32, v11);
        }

        ERR_GOST_error(128, 116, "gost_pmeth.c", 485);
        return 0;
      }
      else
      {
        ERR_GOST_error(128, 116, "gost_pmeth.c", 479);
        return 0;
      }

    case 13:
      *a4 = data[1];
      return 1;

    default:
      return -2;
  }
}
