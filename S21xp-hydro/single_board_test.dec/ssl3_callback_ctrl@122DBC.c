int __fastcall ssl3_callback_ctrl(int a1, int a2, int a3)
{
  int v5; // r0
  int v6; // [sp+8h] [bp-8h]
  int v7; // [sp+Ch] [bp-4h]

  if ( (unsigned int)(a2 - 5) > 1 )
  {
    goto LABEL_xDC8;
  }

  v7 = a2;
  v6 = a3;
  v5 = ssl_cert_inst((_DWORD *)(a1 + 152));
  a2 = v7;
  a3 = v6;
  if ( v5 )
  {
LABEL_xDC8:
    if ( a2 == 6 )
    {
      *(_DWORD *)(*(_DWORD *)(a1 + 152) + 40) = a3;
    }

    else if ( a2 <= 6 )
    {
      if ( a2 == 5 )
      {
        *(_DWORD *)(*(_DWORD *)(a1 + 152) + 32) = a3;
      }
    }

    else if ( a2 == 7 )
    {
      *(_DWORD *)(*(_DWORD *)(a1 + 152) + 48) = a3;
    }

    else if ( a2 == 56 )
    {
      *(_DWORD *)(a1 + 280) = a3;
    }
  }
  else
  {
    ERR_put_error(20, 233, 65, "s3_lib.c", 3614);
  }

  return 0;
}
