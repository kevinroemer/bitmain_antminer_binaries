unsigned int __fastcall DTLS_get_data_mtu(int a1)
{
  int current_cipher; // r0
  unsigned int v3; // r4
  int overhead; // r0
  unsigned int v5; // r2
  int v6; // r3
  int v7; // r0
  unsigned int v8; // r4
  int v10; // [sp+8h] [bp-10h] BYREF
  unsigned int v11; // [sp+Ch] [bp-Ch] BYREF
  unsigned int v12; // [sp+10h] [bp-8h] BYREF
  int v13; // [sp+14h] [bp-4h] BYREF

  current_cipher = SSL_get_current_cipher(a1);
  if ( !current_cipher )
  {
    return 0;
  }

  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 284);
  overhead = ssl_cipher_get_overhead(current_cipher, &v10, (int *)&v11, &v12, &v13);
  if ( !overhead )
  {
    return 0;
  }

  if ( (**(_DWORD **)(a1 + 124) & 0x100) != 0 )
  {
    v6 = v13;
    overhead = v10;
  }
  else
  {
    v6 = v10;
  }

  if ( (**(_DWORD **)(a1 + 124) & 0x100) != 0 )
  {
    v7 = overhead + v6;
  }
  else
  {
    v5 = v11;
    v7 = v13;
  }

  if ( (**(_DWORD **)(a1 + 124) & 0x100) == 0 )
  {
    v11 = v6 + v5;
  }

  if ( v3 <= v7 + 13 )
  {
    return 0;
  }

  v8 = v3 - 13 - v7;
  if ( v12 )
  {
    v8 -= v8 % v12;
  }

  if ( v8 > v11 )
  {
    return v8 - v11;
  }
  else
  {
    return 0;
  }
}
