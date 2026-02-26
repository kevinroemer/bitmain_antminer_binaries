int __fastcall Curl_ntlm_core_mk_nt_hash(int a1, char *s, _BYTE *a3)
{
  size_t v5; // r0
  size_t v6; // r10
  size_t v7; // r5
  _BYTE *v8; // r9
  int result; // r0
  char *v10; // r4
  _BYTE *v11; // r3
  char v12; // t1
  _BYTE v13[92]; // [sp+4h] [bp-5Ch] BYREF

  v5 = strlen(s);
  v6 = 2 * v5;
  v7 = v5;
  v8 = Curl_cmalloc(2 * v5);
  result = 27;
  if ( v8 )
  {
    if ( v7 )
    {
      v10 = s - 1;
      v11 = v8;
      do
      {
        v12 = *++v10;
        v11[1] = 0;
        *v11 = v12;
        v11 += 2;
      }
      while ( v11 != &v8[v6] );
    }

    MD4_Init(v13);
    MD4_Update((int)v13, v8, v6);
    MD4_Final(a3, v13);
    a3[16] = 0;
    a3[17] = 0;
    a3[18] = 0;
    a3[19] = 0;
    a3[20] = 0;
    Curl_cfree(v8);
    return 0;
  }

  return result;
}
