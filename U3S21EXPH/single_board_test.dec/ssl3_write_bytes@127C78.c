int __fastcall ssl3_write_bytes(int a1, int a2, int a3, int a4)
{
  int v5; // r5
  int v9; // r3
  int v10; // r11
  __int16 v11; // r0
  int v12; // r6
  unsigned int v13; // r5
  unsigned int v14; // r3
  int v15; // r0
  int v16; // r4
  int v18; // r3
  int v19; // r0
  unsigned int v20; // r3
  int v21; // r0
  int v22; // r0

  v5 = *(_DWORD *)(a1 + 88);
  v9 = *(_DWORD *)(v5 + 356);
  *(_DWORD *)(a1 + 24) = 1;
  if ( v9 < 0 )
  {
    OpenSSLDie("s3_pkt.c", 647, "s->s3->wnum <= INT_MAX");
  }

  v10 = *(_DWORD *)(v5 + 356);
  *(_DWORD *)(v5 + 356) = 0;
  v11 = SSL_state(a1);
  v12 = v10;
  if ( (v11 & 0x3000) != 0 && !*(_DWORD *)(a1 + 28) )
  {
    v22 = (*(int (__fastcall **)(int))(a1 + 32))(a1);
    v16 = v22;
    if ( v22 < 0 )
    {
      return v16;
    }

    if ( !v22 )
    {
      ERR_put_error(20, 158, 229, "s3_pkt.c", 656);
      return -1;
    }
  }

  if ( v10 > a4 )
  {
    ERR_put_error(20, 158, 271, "s3_pkt.c", 671);
    return -1;
  }

  if ( *(_DWORD *)(v5 + 264) )
  {
    v19 = ssl3_write_pending((_DWORD *)a1, a2, a3 + v10, *(_DWORD *)(*(_DWORD *)(a1 + 88) + 360));
    v16 = v19;
    if ( v19 <= 0 )
    {
      *(_DWORD *)(*(_DWORD *)(a1 + 88) + 356) = v10;
      return v16;
    }

    v12 = v10 + v19;
  }

  if ( v12 == a4 )
  {
    if ( (*(_DWORD *)(a1 + 260) & 0x10) != 0 && (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 8) == 0 )
    {
      v16 = v12;
      ssl3_release_write_buffer(a1);
    }
    else
    {
      return v12;
    }
  }
  else
  {
    v13 = a4 - v12;
    if ( a2 == 23 )
    {
      while ( 1 )
      {
        v20 = *(_DWORD *)(a1 + 276);
        if ( v13 < v20 )
        {
          v20 = v13;
        }

        v21 = do_ssl3_write((int *)a1, 23, a3 + v12, v20, 0);
        v16 = v21;
        if ( v21 <= 0 )
        {
          goto LABEL_xD02;
        }

        v13 -= v21;
        if ( !v13 )
        {
          break;
        }

        if ( (*(_DWORD *)(a1 + 260) & 1) != 0 )
        {
          *(_DWORD *)(*(_DWORD *)(a1 + 88) + 228) = 0;

LABEL_xD2A:
          v16 += v12;
          return v16;
        }

        v12 += v21;
      }

LABEL_xD10:
      v18 = *(_DWORD *)(a1 + 260);
      *(_DWORD *)(*(_DWORD *)(a1 + 88) + 228) = 0;
      if ( (v18 & 0x10) != 0 && (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 8) == 0 )
      {
        ssl3_release_write_buffer(a1);
      }

      goto LABEL_xD2A;
    }

    while ( 1 )
    {
      v14 = *(_DWORD *)(a1 + 276);
      if ( v13 < v14 )
      {
        v14 = v13;
      }

      v15 = do_ssl3_write((int *)a1, a2, a3 + v12, v14, 0);
      v16 = v15;
      if ( v15 <= 0 )
      {
        break;
      }

      v13 -= v15;
      if ( !v13 )
      {
        goto LABEL_xD10;
      }

      v12 += v15;
    }

LABEL_xD02:
    *(_DWORD *)(*(_DWORD *)(a1 + 88) + 356) = v12;
  }

  return v16;
}
