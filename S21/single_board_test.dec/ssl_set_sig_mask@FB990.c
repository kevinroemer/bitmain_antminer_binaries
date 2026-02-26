char *__fastcall ssl_set_sig_mask(_DWORD *a1, _DWORD *a2, int a3)
{
  char *result; // r0
  char *v6; // r6
  unsigned __int16 *v7; // r1
  int v8; // r7
  char *i; // r11
  char **v10; // r4
  char *v11; // r10
  unsigned __int16 *v13; // [sp+Ch] [bp-8h] BYREF

  result = (char *)tls12_get_psigalgs((int)a2, 1, &v13);
  if ( result )
  {
    v6 = result;
    v7 = v13;
    v8 = 11;
    for ( i = nullptr; i != v6; ++i )
    {
      v10 = &sigalg_lookup_tbl;
      while ( *((unsigned __int16 *)v10 + 2) != *v7 )
      {
        v10 += 8;
        if ( v10 == &legacy_rsa_sigalg )
        {
          goto LABEL_x9E4;
        }
      }

      result = ssl_cert_lookup_by_idx((unsigned int)v10[5]);
      v11 = result;
      if ( result
        && (v8 & *((_DWORD *)result + 1)) != 0
        && (result = (char *)tls1_lookup_md((int)v10, nullptr)) != nullptr
        && (result = (char *)tls12_sigalg_allowed_part_16(a2, a3, (int)v10)) != nullptr )
      {
        v7 = v13;
        v8 &= ~*((_DWORD *)v11 + 1);
      }
      else
      {
        v7 = v13;
      }

LABEL_x9E4:
      v13 = ++v7;
    }
  }
  else
  {
    v8 = 11;
  }

  *a1 |= v8;
  return result;
}
