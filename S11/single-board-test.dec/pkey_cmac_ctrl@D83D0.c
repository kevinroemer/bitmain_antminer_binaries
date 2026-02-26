int __fastcall pkey_cmac_ctrl(_DWORD *a1, int a2, unsigned int a3, int a4)
{
  int v4; // r4
  int v7; // r3
  int v8; // r3
  int v9; // [sp+0h] [bp-8h]

  v4 = a1[5];
  switch ( a2 )
  {
    case 6:
      if ( a4 )
      {
        v8 = a3 >> 31;
      }
      else
      {
        v8 = 1;
      }

      if ( v8 )
      {
        return 0;
      }

      return CMAC_Init(v4, a4) != 0;

    case 12:
      v9 = a1[1];
      return CMAC_Init(a1[5], 0) != 0;

    case 1:
      v7 = a1[2];
      if ( !v7 || CMAC_CTX_copy(a1[5], *(_DWORD *)(v7 + 20)) )
      {
        return CMAC_Init(v4, 0) != 0;
      }

      return 0;

    default:
      return -2;
  }
}
