bool __fastcall ASN1_TIME_set_string_X509(size_t *a1, char *s)
{
  _BOOL4 v4; // r5
  void *v6; // r0
  char *v7; // r0
  size_t n; // [sp+4h] [bp-3Ch] BYREF
  int v9; // [sp+8h] [bp-38h]
  char *v10; // [sp+Ch] [bp-34h]
  int v11; // [sp+10h] [bp-30h]
  _DWORD v12[11]; // [sp+14h] [bp-2Ch] BYREF

  n = strlen(s);
  v10 = s;
  v11 = 256;
  v9 = 23;
  if ( !ASN1_TIME_check((int)&n) )
  {
    v9 = 24;
    if ( !ASN1_TIME_check((int)&n) )
    {
      return 0;
    }
  }

  if ( !a1 )
  {
    v4 = 1;
    goto LABEL_x2FA4;
  }

  if ( v9 == 24 )
  {
    if ( asn1_time_to_tm(v12, (int *)&n) )
    {
      if ( (unsigned int)(v12[5] - 50) > 99 )
      {
        goto LABEL_x2F96;
      }

      v6 = (void *)(n - 1);
      n -= 2;
      v7 = (char *)CRYPTO_zalloc(v6);
      v10 = v7;
      if ( v7 )
      {
        memcpy(v7, s + 2, n);
        v9 = 23;
        goto LABEL_x2F96;
      }
    }

    return 0;
  }

LABEL_x2F96:
  v4 = ASN1_STRING_copy(a1, (int *)&n) != 0;

LABEL_x2FA4:
  if ( s != v10 )
  {
    CRYPTO_free(v10);
  }

  return v4;
}
