int *__fastcall s2i_ASN1_INTEGER(int a1, int *a2)
{
  int v2; // r5
  int *v3; // r4
  _DWORD *v4; // r0
  int v5; // r2
  int v6; // r3
  int v7; // r0
  int v8; // r5
  void *ptr[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = 0;
  v3 = a2;
  ptr[0] = nullptr;
  if ( !a2 )
  {
    ERR_put_error(34, 108, 109, (int)"v3_utl.c", 182);
    return v3;
  }

  v4 = BN_new();
  v6 = *(unsigned __int8 *)v3;
  ptr[0] = v4;
  if ( v6 == 45 )
  {
    v6 = *((unsigned __int8 *)v3 + 1);
    v2 = 1;
    v3 = (int *)((char *)v3 + 1);
  }

  if ( v6 == 48 && (*((_BYTE *)v3 + 1) & 0xDF) == 88 )
  {
    v3 = (int *)((char *)v3 + 2);
    v7 = BN_hex2bn((int *)ptr, (unsigned __int8 *)v3, v5);
  }
  else
  {
    v7 = BN_dec2bn((int *)ptr, v3);
  }

  if ( !v7 || *((_BYTE *)v3 + v7) )
  {
    v3 = nullptr;
    BN_free((void **)ptr[0]);
    ERR_put_error(34, 108, 100, (int)"v3_utl.c", 205);
    return v3;
  }

  if ( !v2 )
  {
    v3 = BN_to_ASN1_INTEGER((int *)ptr[0], nullptr);
    BN_free((void **)ptr[0]);
    if ( v3 )
    {
      return v3;
    }

LABEL_x8F8:
    ERR_put_error(34, 108, 101, (int)"v3_utl.c", 216);
    return nullptr;
  }

  v8 = *((_DWORD *)ptr[0] + 1);
  v3 = BN_to_ASN1_INTEGER((int *)ptr[0], (int *)*((unsigned __int8 *)v3 + v7));
  BN_free((void **)ptr[0]);
  if ( !v3 )
  {
    goto LABEL_x8F8;
  }

  if ( v8 )
  {
    v3[1] |= 256u;
  }

  return v3;
}
