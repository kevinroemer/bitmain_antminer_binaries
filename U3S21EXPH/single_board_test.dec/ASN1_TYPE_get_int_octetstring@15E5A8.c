int __fastcall ASN1_TYPE_get_int_octetstring(_DWORD *a1, int *a2, void *a3, signed int a4)
{
  int *v7; // r4
  unsigned __int8 *v8; // r5
  _DWORD *v9; // r6
  unsigned __int8 *v10; // r3
  int v11; // r4
  int v12; // r1
  _BOOL4 v13; // r1
  int v14; // r5
  size_t v15; // r2
  unsigned __int8 *v17; // [sp+Ch] [bp-38h] BYREF
  int v18; // [sp+10h] [bp-34h] BYREF
  unsigned __int8 *v19; // [sp+14h] [bp-30h] BYREF
  int v20; // [sp+18h] [bp-2Ch]
  int v21; // [sp+1Ch] [bp-28h]
  int v22; // [sp+20h] [bp-24h]
  int v23; // [sp+2Ch] [bp-18h]
  unsigned __int8 *v24; // [sp+30h] [bp-14h]
  unsigned __int8 *v25; // [sp+34h] [bp-10h]
  unsigned __int8 **v26; // [sp+38h] [bp-Ch]
  int v27; // [sp+3Ch] [bp-8h]

  if ( *a1 != 16 )
  {
    goto LABEL_x67C;
  }

  v7 = (int *)a1[1];
  if ( !v7 )
  {
    goto LABEL_x67C;
  }

  v8 = (unsigned __int8 *)v7[2];
  v18 = *v7;
  v17 = v8;
  v24 = &v8[v18];
  v19 = v8;
  v26 = &v17;
  v21 = 109;
  if ( !asn1_GetSequence((int)&v19, &v18) )
  {
    v9 = nullptr;
    v27 = 163;

LABEL_x67E:
    ERR_put_error(13, 134, 109, (int)"evp_asn1.c", 188);
    v14 = -1;
    if ( !v9 )
    {
      return v14;
    }

    goto LABEL_x65C;
  }

  v25 = v19;
  v9 = (_DWORD *)d2i_ASN1_INTEGER(nullptr, (char **)&v19, v23);
  if ( !v9 )
  {
LABEL_x67C:
    v9 = nullptr;
    goto LABEL_x67E;
  }

  v10 = v25;
  v25 = v19;
  v23 += v10 - v19;
  v11 = d2i_ASN1_OCTET_STRING(nullptr, (char **)&v19, v23);
  if ( !v11 )
  {
    goto LABEL_x67E;
  }

  v12 = v25 - v19 + v23;
  v23 = v12;
  if ( (v22 & 1) != 0 )
  {
    v20 = ASN1_const_check_infinite_end(&v19, v12);
    v13 = v20 == 0;
  }
  else
  {
    v13 = v12 > 0;
  }

  if ( v13 )
  {
    ERR_put_error(13, 134, 109, (int)"evp_asn1.c", 188);
    v14 = -1;
  }
  else
  {
    if ( a2 )
    {
      *a2 = ASN1_INTEGER_get((int)v9);
    }

    v14 = *(_DWORD *)v11;
    if ( a3 )
    {
      if ( a4 >= v14 )
      {
        v15 = *(_DWORD *)v11;
      }
      else
      {
        v15 = a4;
      }

      sub_4B2D8(a3, *(const void **)(v11 + 8), v15);
    }
  }

  ASN1_STRING_free((_DWORD *)v11);

LABEL_x65C:
  ASN1_STRING_free(v9);
  return v14;
}
