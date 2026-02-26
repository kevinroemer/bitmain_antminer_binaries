int __fastcall ssl_add_serverhello_use_srtp_ext(int a1, _BYTE *a2, _DWORD *a3, int a4)
{
  int v4; // r0

  if ( !a2 )
  {
    goto LABEL_x1EC;
  }

  if ( a4 <= 4 )
  {
    ERR_put_error(20, 308, 363, "d1_srtp.c", 367);
    return 1;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 384) )
    {
      *a2 = 0;
      a2[1] = 2;
      a2[2] = BYTE1(*(_DWORD *)(*(_DWORD *)(a1 + 384) + 4));
      v4 = *(_DWORD *)(*(_DWORD *)(a1 + 384) + 4);
      a2[4] = 0;
      a2[3] = v4;

LABEL_x1EC:
      *a3 = 5;
      return 0;
    }

    ERR_put_error(20, 308, 369, "d1_srtp.c", 373);
    return 1;
  }
}
