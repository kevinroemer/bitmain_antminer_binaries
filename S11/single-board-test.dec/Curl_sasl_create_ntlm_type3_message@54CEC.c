int __fastcall Curl_sasl_create_ntlm_type3_message(
        int a1,
        const char *a2,
        char *a3,
        _DWORD *a4,
        const char **a5,
        size_t *a6)
{
  char *v9; // r0
  size_t v10; // r10
  const char *v11; // r7
  size_t v12; // r9
  int v13; // r6
  int v15; // r0
  int v16; // r1
  __int16 v17; // r2
  unsigned int v18; // r6
  unsigned int v19; // r0
  size_t v20; // r6
  _DWORD *v21; // r12
  int v22; // r1
  int v23; // r2
  int v24; // r3
  int v25; // r0
  int v26; // r1
  char *v27; // r3
  char *v28; // r5
  const char *v29; // r2
  char v30; // t1
  size_t v31; // r6
  char *v32; // r3
  char *v33; // r0
  const char *v34; // r7
  char v35; // t1
  size_t v36; // r8
  char *v37; // r3
  char *v38; // r1
  char *v39; // r2
  char v40; // t1
  char *v41; // r0
  char *v42; // r0
  size_t v43; // r6
  size_t v45; // [sp+E8h] [bp-88Ch]
  int v46; // [sp+ECh] [bp-888h]
  const char *v47; // [sp+F4h] [bp-880h]
  _DWORD *src; // [sp+FCh] [bp-878h]
  size_t n; // [sp+104h] [bp-870h] BYREF
  void *ptr; // [sp+108h] [bp-86Ch] BYREF
  int v51; // [sp+10Ch] [bp-868h]
  int v52; // [sp+110h] [bp-864h]
  char v53[16]; // [sp+114h] [bp-860h] BYREF
  int v54; // [sp+124h] [bp-850h] BYREF
  int v55; // [sp+128h] [bp-84Ch]
  int v56; // [sp+12Ch] [bp-848h]
  int v57; // [sp+130h] [bp-844h]
  int v58; // [sp+134h] [bp-840h]
  int v59; // [sp+138h] [bp-83Ch]
  _DWORD v60[6]; // [sp+13Ch] [bp-838h] BYREF
  _BYTE v61[24]; // [sp+154h] [bp-820h] BYREF
  _DWORD v62[255]; // [sp+16Ch] [bp-808h] BYREF
  char v63; // [sp+56Bh] [bp-409h] BYREF
  char v64[4]; // [sp+56Ch] [bp-408h] BYREF
  _BYTE s[1021]; // [sp+570h] [bp-404h] BYREF

  v46 = a4[1];
  ptr = nullptr;
  *(_DWORD *)v64 = 0;
  n = 24;
  memset(s, 0, sizeof(s));
  v9 = strchr(a2, 92);
  if ( v9 || (v9 = strchr(a2, 47)) != nullptr )
  {
    v10 = v9 - a2;
    v11 = v9 + 1;
    v47 = a2;
  }
  else
  {
    v11 = a2;
    v10 = 0;
    v47 = &::ptr;
  }

  v12 = (size_t)v11;
  if ( v11 )
  {
    v12 = strlen(v11);
  }

  if ( Curl_gethostname(v64, 1025u) )
  {
    Curl_infof(a1, "gethostname() failed, continuing without!\n");
    v45 = 0;
  }
  else
  {
    v45 = strlen(v64);
  }

  if ( a4[5] )
  {
    v60[0] = Curl_rand(a1);
    v60[1] = Curl_rand(a1);
    v13 = Curl_ntlm_core_mk_nt_hash(a1, a3);
    if ( v13 )
    {
      return v13;
    }

    v13 = Curl_ntlm_core_mk_ntlmv2_hash(v11, v12, v47, v10, v61, v62);
    if ( v13 )
    {
      return v13;
    }

    v13 = Curl_ntlm_core_mk_lmv2_resp(v62, v60, a4 + 2, &v54);
    if ( v13 )
    {
      return v13;
    }

    v13 = Curl_ntlm_core_mk_ntlmv2_resp(v62, v60, a4, &ptr, &n);
    if ( v13 )
    {
      return v13;
    }

    src = ptr;

LABEL_x4E02:
    if ( (v46 & 1) != 0 )
    {
      v10 *= 2;
      v12 *= 2;
      v45 *= 2;
    }

    v18 = a4[1];
    v17 = n + 88;
    v19 = curl_msnprintf(
            (int)v62,
            1024,
            aNtlmsspC_0,
            0,
            0,
            0,
            0,
            24,
            0,
            24,
            0,
            64,
            0,
            0,
            0,
            (unsigned __int8)n,
            BYTE1(n),
            (unsigned __int8)n,
            BYTE1(n),
            88,
            0,
            0,
            0,
            (unsigned __int8)v10,
            BYTE1(v10),
            (unsigned __int8)v10,
            BYTE1(v10),
            (unsigned __int8)(n + 88),
            HIBYTE(v17),
            0,
            0,
            (unsigned __int8)v12,
            BYTE1(v12),
            (unsigned __int8)v12,
            BYTE1(v12),
            (unsigned __int8)(v10 + v17),
            (unsigned __int8)((unsigned __int16)(v10 + v17) >> 8),
            0,
            0,
            (unsigned __int8)v45,
            BYTE1(v45),
            (unsigned __int8)v45,
            BYTE1(v45),
            (unsigned __int8)(v10 + v17 + v12),
            (unsigned __int8)((unsigned __int16)(v10 + v17 + v12) >> 8),
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            (unsigned __int8)v18,
            BYTE1(v18),
            BYTE2(v18),
            HIBYTE(v18));
    v20 = v19;
    if ( v19 < 1000 )
    {
      v21 = (_DWORD *)((char *)v62 + v19);
      v22 = v55;
      v23 = v56;
      v24 = v57;
      *(_DWORD *)((char *)v62 + v19) = v54;
      v20 = v19 + 24;
      v21[1] = v22;
      v25 = v58;
      v26 = v59;
      v21[2] = v23;
      v21[3] = v24;
      v21[4] = v25;
      v21[5] = v26;
    }

    if ( v20 < 1024 - n )
    {
      v41 = (char *)v62 + v20;
      v20 += n;
      memcpy(v41, src, n);
    }

    Curl_cfree(ptr);
    if ( v12 + v45 + v10 + v20 >= 1024 )
    {
      Curl_failf(a1, "user + domain + host name too big");
      return 27;
    }
    else
    {
      if ( (v46 & 1) != 0 )
      {
        v27 = (char *)v62 + v20;
        if ( v10 >> 1 )
        {
          v28 = &v27[2 * (v10 >> 1)];
          v29 = v47 - 1;
          do
          {
            v30 = *++v29;
            v27[1] = 0;
            *v27 = v30;
            v27 += 2;
          }
          while ( v27 != v28 );
        }

        v31 = v20 + v10;
        v32 = (char *)v62 + v31;
        if ( v12 >> 1 )
        {
          v33 = &v32[2 * (v12 >> 1)];
          v34 = v11 - 1;
          do
          {
            v35 = *++v34;
            v32[1] = 0;
            *v32 = v35;
            v32 += 2;
          }
          while ( v32 != v33 );
        }

        v36 = v31 + v12;
        v37 = (char *)v62 + v31 + v12;
        if ( v45 >> 1 )
        {
          v38 = &v63;
          v39 = &v37[2 * (v45 >> 1)];
          do
          {
            v40 = *++v38;
            v37[1] = 0;
            *v37 = v40;
            v37 += 2;
          }
          while ( v37 != v39 );
        }
      }
      else
      {
        v42 = (char *)v62 + v20;
        v43 = v20 + v10;
        memcpy(v42, v47, v10);
        v36 = v43 + v12;
        memcpy((char *)v62 + v43, v11, v12);
        memcpy((char *)v62 + v43 + v12, v64, v45);
      }

      v13 = Curl_base64_encode(0, (char *)v62, v36 + v45, a5, a6);
      Curl_sasl_ntlm_cleanup(a4);
    }

    return v13;
  }

  if ( (a4[1] & 0x80000) != 0 )
  {
    v51 = Curl_rand(a1);
    v52 = Curl_rand(a1);
    v57 = 0;
    v58 = 0;
    v54 = v51;
    v55 = v52;
    v15 = a4[2];
    v56 = 0;
    v59 = 0;
    v16 = a4[3];
    v62[0] = v15;
    v62[1] = v16;
    v62[2] = v51;
    v62[3] = v52;
    v13 = Curl_ssl_md5sum();
    if ( v13 )
    {
      return v13;
    }

    v13 = Curl_ntlm_core_mk_nt_hash(a1, a3);
    if ( v13 )
    {
      return v13;
    }

    Curl_ntlm_core_lm_resp(v61, v53, v60);
    src = v60;
    goto LABEL_x4E02;
  }

  v13 = Curl_ntlm_core_mk_nt_hash(a1, a3);
  if ( !v13 )
  {
    Curl_ntlm_core_lm_resp(v61, a4 + 2, v60);
    v13 = Curl_ntlm_core_mk_lm_hash(a1, a3);
    if ( !v13 )
    {
      src = v60;
      Curl_ntlm_core_lm_resp(v62, a4 + 2, &v54);
      goto LABEL_x4E02;
    }
  }

  return v13;
}
