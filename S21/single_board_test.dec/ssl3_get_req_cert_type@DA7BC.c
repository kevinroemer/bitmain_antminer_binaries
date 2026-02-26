int __fastcall ssl3_get_req_cert_type(int *a1, int a2)
{
  int v2; // r3
  int v4; // r1
  int v5; // r2
  int v8; // r1
  int v9; // r2
  char v10; // r3
  int v11; // r1
  int v12; // r1
  int v13; // r1
  int v14; // [sp+Ch] [bp-4h] BYREF

  v2 = a1[257];
  v4 = *(_DWORD *)(v2 + 200);
  v14 = 0;
  if ( v4 )
  {
    v5 = *(_DWORD *)(v2 + 204);
    return WPACKET_memcpy(a2);
  }

  ssl_set_sig_mask(&v14, a1, &loc_5000E);
  v9 = *(_DWORD *)(*(_DWORD *)(a1[31] + 528) + 16);
  if ( *a1 <= 768 )
  {
    if ( *a1 == 768 )
    {
      v8 = v9 << 30;
      if ( (v9 & 2) != 0 && (!WPACKET_put_bytes__(a2, v8, 5, 0, 1) || !WPACKET_put_bytes__(a2, v11, 6, 0, 1)) )
      {
        return 0;
      }
    }
  }

  else if ( (v9 & 0x10) != 0 )
  {
    if ( !WPACKET_put_bytes__(a2, v8, 22, 0, 1) || !WPACKET_put_bytes__(a2, v12, 238, 0, 1) )
    {
      return 0;
    }

    return WPACKET_put_bytes__(a2, v13, 239, 0, 1) != 0;
  }

  v10 = v14;
  if ( (v14 & 1) == 0 )
  {
    if ( !WPACKET_put_bytes__(a2, 1, 1, 0, 1) )
    {
      return 0;
    }

    v10 = v14;
  }

  if ( (v10 & 2) == 0 && !WPACKET_put_bytes__(a2, 1, 2, 0, 1) )
  {
    return 0;
  }

  return *a1 <= 768 || (v14 & 8) != 0 || WPACKET_put_bytes__(a2, v8, 64, 0, 1) != 0;
}
