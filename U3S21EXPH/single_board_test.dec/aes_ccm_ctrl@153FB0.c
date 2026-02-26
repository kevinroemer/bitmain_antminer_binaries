int __fastcall aes_ccm_ctrl(_DWORD *a1, int a2, size_t a3, _DWORD *a4)
{
  size_t v4; // r5
  _DWORD *v5; // r4
  _DWORD *v7; // r2
  int v8; // r3

  v4 = a3;
  v5 = (_DWORD *)a1[24];
  switch ( a2 )
  {
    case 0:
      v5[62] = 0;
      v5[63] = 0;
      v5[64] = 0;
      v5[65] = 0;
      v5[66] = 8;
      v5[67] = 12;
      return 1;

    case 8:
      v7 = (_DWORD *)v5[79];
      v8 = a4[24];
      if ( !v7 )
      {
        return 1;
      }

      if ( v7 != v5 )
      {
        return 0;
      }

      *(_DWORD *)(v8 + 316) = v8;
      return 1;

    case 9:
      v4 = 15 - a3;
      goto LABEL_x3FD8;

    case 16:
      if ( !a1[2] || !v5[64] || !CRYPTO_ccm128_tag(v5 + 68, a4, a3) )
      {
        return 0;
      }

      v5[64] = 0;
      v5[63] = 0;
      v5[65] = 0;
      return 1;

    case 17:
      if ( (a3 & 1) != 0 || a3 - 4 > 12 )
      {
        return 0;
      }

      if ( !a1[2] )
      {
        if ( a4 )
        {
          v5[64] = 1;
          sub_4B2D8(a1 + 12, a4, a3);
          goto LABEL_x406A;
        }

        return 0;
      }

      if ( a4 )
      {
        return 0;
      }

LABEL_x406A:
      v5[67] = v4;
      return 1;

    case 20:
LABEL_x3FD8:
      if ( v4 - 2 > 6 )
      {
        return 0;
      }

      v5[66] = v4;
      return 1;

    default:
      return -1;
  }
}
