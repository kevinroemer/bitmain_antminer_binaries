int __fastcall ssl3_do_change_cipher_spec(_DWORD *a1)
{
  int v1; // r3
  int v3; // r1
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r5
  int v9; // r2
  int v10; // r5
  int v11; // r0
  int v12; // [sp+Ch] [bp-8h]

  v1 = a1[22];
  if ( (a1[13] & 0x2000) != 0 )
  {
    v3 = 33;
  }
  else
  {
    v3 = 17;
  }

  if ( !*(_DWORD *)(v1 + 888) )
  {
    v9 = a1[48];
    if ( !v9 || !*(_DWORD *)(v9 + 16) )
    {
      ERR_put_error(20, 292, 133, "s3_pkt.c", 1654);
      return 0;
    }

    v10 = *(_DWORD *)(a1[2] + 100);
    *(_DWORD *)(v9 + 180) = *(_DWORD *)(v1 + 836);
    v12 = v3;
    v11 = (*(int (**)(void))(v10 + 8))();
    v3 = v12;
    if ( !v11 )
    {
      return 0;
    }
  }

  if ( !(*(int (__fastcall **)(_DWORD *, int))(*(_DWORD *)(a1[2] + 100) + 16))(a1, v3) )
  {
    return 0;
  }

  v4 = *(_DWORD *)(a1[2] + 100);
  if ( (a1[13] & 0x1000) != 0 )
  {
    v5 = *(_DWORD *)(v4 + 40);
    v6 = *(_DWORD *)(v4 + 44);
  }
  else
  {
    v5 = *(_DWORD *)(v4 + 32);
    v6 = *(_DWORD *)(v4 + 36);
  }

  v7 = (*(int (__fastcall **)(_DWORD *, int, int, int))(v4 + 20))(a1, v5, v6, a1[22] + 696);
  if ( v7 )
  {
    *(_DWORD *)(a1[22] + 824) = v7;
    return 1;
  }
  else
  {
    ERR_put_error(20, 292, 68, "s3_pkt.c", 1682);
    return 0;
  }
}
