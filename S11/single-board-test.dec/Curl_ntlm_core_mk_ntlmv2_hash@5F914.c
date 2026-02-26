int __fastcall Curl_ntlm_core_mk_ntlmv2_hash(int a1, int a2, int a3, int a4, char *a5, int a6)
{
  _BYTE *v10; // r8
  int v11; // r1
  const __int32_t **v12; // r0
  int v13; // r5
  _BYTE *v14; // r4
  int v15; // t1
  __int32_t v16; // r6
  _BYTE *v17; // r1
  _BYTE *v18; // r10
  int v19; // r4
  char v20; // t1
  int v21; // r0
  int v22; // r4

  v10 = Curl_cmalloc(2 * (a4 + a2));
  if ( !v10 )
  {
    return 27;
  }

  v11 = a2;
  if ( a2 )
  {
    v12 = _ctype_toupper_loc();
    v11 = 2 * a2;
    v13 = a1 - 1;
    v14 = v10;
    do
    {
      v15 = *(unsigned __int8 *)++v13;
      v16 = (*v12)[v15];
      v14[1] = 0;
      *v14 = v16;
      v14 += 2;
    }
    while ( v14 != &v10[v11] );
  }

  v17 = &v10[v11];
  if ( a4 )
  {
    v18 = &v17[2 * a4];
    v19 = a3 - 1;
    do
    {
      v20 = *(_BYTE *)++v19;
      v17[1] = 0;
      *v17 = v20;
      v17 += 2;
    }
    while ( v17 != v18 );
  }

  curlx_uztoui();
  v22 = Curl_hmac_md5(a5, 16u, (int)v10, v21, a6);
  Curl_cfree(v10);
  return v22;
}
