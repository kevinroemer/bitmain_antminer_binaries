int __fastcall PKCS8_pkey_set0(int *a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  _DWORD *v10; // r0
  _DWORD *v11; // r5
  int v12; // r1
  int v13; // r1
  int result; // r0

  if ( a3 >= 0 && !ASN1_INTEGER_set((int *)a1[1], a3) )
  {
    return 0;
  }

  if ( !a6 )
  {
    return X509_ALGOR_set0(a1[2], a2, a4, a5) != 0;
  }

  v10 = (_DWORD *)ASN1_OCTET_STRING_new();
  v11 = v10;
  if ( !v10 )
  {
    return 0;
  }

  v12 = *a1;
  v10[2] = a6;
  if ( v12 == 1 )
  {
    v13 = 16;
  }
  else
  {
    v13 = 4;
  }

  *v10 = a7;
  ASN1_TYPE_set((_DWORD *)a1[3], v13, (int)v10);
  result = X509_ALGOR_set0(a1[2], a2, a4, a5);
  if ( result )
  {
    return 1;
  }

  v11[2] = 0;
  return result;
}
