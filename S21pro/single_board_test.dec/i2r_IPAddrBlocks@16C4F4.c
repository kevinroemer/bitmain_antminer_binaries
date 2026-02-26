int __fastcall i2r_IPAddrBlocks(int a1, _DWORD *a2, int a3, int a4)
{
  signed int v6; // r5
  int v8; // r7
  _DWORD *afi; // r0
  int v10; // r6
  unsigned int v11; // r2
  int v12; // r3
  int v13; // r3
  signed int v14; // r7
  _DWORD *v15; // r9
  int v16; // r8

  v6 = 0;
  while ( v6 < OPENSSL_sk_num((int)a2) )
  {
    v8 = OPENSSL_sk_value(a2, v6);
    afi = X509v3_addr_get_afi((_DWORD *)v8);
    v10 = (int)afi;
    if ( afi == (_DWORD *)1 )
    {
      BIO_printf(a3, "%*sIPv4", a4, &value);
    }

    else if ( afi == (_DWORD *)2 )
    {
      BIO_printf(a3, "%*sIPv6", a4, &value);
    }
    else
    {
      BIO_printf(a3, "%*sUnknown AFI %u", a4, &value, afi);
    }

    if ( **(int **)v8 <= 2 )
    {
      goto LABEL_x588;
    }

    v11 = *(unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)v8 + 8) + 2);
    if ( v11 == 4 )
    {
      BIO_puts(a3, (int)" (MPLS)");
    }

    else if ( v11 <= 4 )
    {
      if ( v11 == 2 )
      {
        BIO_puts(a3, (int)" (Multicast)");
        goto LABEL_x588;
      }

      if ( v11 > 2 )
      {
        BIO_puts(a3, (int)" (Unicast/Multicast)");
        goto LABEL_x588;
      }

      if ( v11 != 1 )
      {
        goto LABEL_x6EC;
      }

      BIO_puts(a3, (int)" (Unicast)");
    }

    else if ( v11 == 65 )
    {
      BIO_puts(a3, (int)" (VPLS)");
    }

    else if ( v11 <= 65 )
    {
      if ( v11 != 64 )
      {
        goto LABEL_x6EC;
      }

      BIO_puts(a3, (int)" (Tunnel)");
    }
    else
    {
      if ( v11 == 66 )
      {
        BIO_puts(a3, (int)" (BGP MDT)");
        goto LABEL_x588;
      }

      if ( v11 != 128 )
      {
LABEL_x6EC:
        BIO_printf(a3, " (Unknown SAFI %u)", v11);
        goto LABEL_x588;
      }

      BIO_puts(a3, (int)" (MPLS-labeled VPN)");
    }

LABEL_x588:
    v12 = **(_DWORD **)(v8 + 4);
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        BIO_puts(a3, (int)":\n");
        v13 = *(_DWORD *)(v8 + 4);
        v14 = 0;
        v15 = *(_DWORD **)(v13 + 4);
        while ( v14 < OPENSSL_sk_num((int)v15) )
        {
          v16 = OPENSSL_sk_value(v15, v14);
          BIO_printf(a3, (unsigned __int8 *)"%*s", a4 + 2, &value);
          if ( *(_DWORD *)v16 )
          {
            if ( *(_DWORD *)v16 == 1 )
            {
              if ( !i2r_address(a3, v10, 0, **(_DWORD **)(v16 + 4)) )
              {
                return 0;
              }

              BIO_puts(a3, (int)"-");
              if ( !i2r_address(a3, v10, 255, *(_DWORD *)(*(_DWORD *)(v16 + 4) + 4)) )
              {
                return 0;
              }

              BIO_puts(a3, (int)&word_1F9390);
            }

            ++v14;
          }
          else
          {
            if ( !i2r_address(a3, v10, 0, *(_DWORD *)(v16 + 4)) )
            {
              return 0;
            }

            ++v14;
            BIO_printf(a3, "/%d\n", 8 * **(_DWORD **)(v16 + 4) - (*(_DWORD *)(*(_DWORD *)(v16 + 4) + 12) & 7));
          }
        }
      }

      ++v6;
    }
    else
    {
      ++v6;
      BIO_puts(a3, (int)": inherit\n");
    }
  }

  return 1;
}
