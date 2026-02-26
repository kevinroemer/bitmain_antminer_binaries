int __fastcall Curl_pgrsUpdate(int *a1)
{
  int v1; // r6
  int v2; // r9
  __time_t v3; // r8
  __int64 v4; // r4
  __int64 v5; // r0
  double v6; // d8
  double v7; // r0
  __int64 v8; // r10
  double v9; // d7
  double v10; // d6
  int v11; // r1
  int v12; // r3
  __int64 v13; // r0
  int v14; // r4
  _DWORD *v15; // r12
  int v16; // r1
  int v17; // r5
  __int64 v18; // r10
  int v19; // r0
  int v20; // r7
  __int64 v21; // r4
  int v22; // r7
  int (__fastcall *v23)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r1
  int v24; // r4
  int (__fastcall *v26)(_DWORD); // r10
  double v27; // d8
  double v28; // r8
  double v29; // r0
  double v30; // r0
  __int64 v31; // r0
  __int64 *v32; // r2
  __int64 v33; // r2
  __int64 v34; // r8
  __int64 v35; // r4
  __int64 v36; // r8
  __int64 v37; // r4
  __int64 v38; // r2
  int v39; // r3
  __int64 v40; // r8
  __int64 v41; // r2
  __int64 v42; // r8
  __int64 v43; // r4
  unsigned int v44; // r3
  int v45; // r5
  const char *v46; // r8
  const char *v47; // r9
  const char *v48; // r7
  __int64 v49; // r10
  const char *v50; // [sp+38h] [bp-38h]
  unsigned int v51; // [sp+40h] [bp-30h]
  __int64 *v52; // [sp+44h] [bp-2Ch]
  const char *v53; // [sp+44h] [bp-2Ch]
  __int64 v54; // [sp+48h] [bp-28h]
  const char *v55; // [sp+48h] [bp-28h]
  __int64 *v56; // [sp+50h] [bp-20h]
  __int64 *v57; // [sp+54h] [bp-1Ch]
  __int64 *v58; // [sp+58h] [bp-18h]
  __int64 v59; // [sp+5Ch] [bp-14h]
  __int64 v60; // [sp+64h] [bp-Ch]
  unsigned int v61; // [sp+6Ch] [bp-4h]
  __time_t v62; // [sp+70h] [bp+0h] BYREF
  int v63; // [sp+74h] [bp+4h]
  char v64[12]; // [sp+78h] [bp+8h] BYREF
  char v65[12]; // [sp+84h] [bp+14h] BYREF
  char v66[12]; // [sp+90h] [bp+20h] BYREF
  _BYTE v67[10]; // [sp+9Ch] [bp+2Ch] BYREF
  _BYTE v68[10]; // [sp+A6h] [bp+36h] BYREF
  _BYTE v69[10]; // [sp+B0h] [bp+40h] BYREF
  _BYTE v70[10]; // [sp+BAh] [bp+4Ah] BYREF
  _BYTE v71[10]; // [sp+C4h] [bp+54h] BYREF
  _BYTE v72[14]; // [sp+CEh] [bp+5Eh] BYREF

  v1 = *a1;
  v52 = (__int64 *)(*a1 + 1160);
  v2 = *(_DWORD *)(*a1 + 1400);
  curlx_tvnow(&v62);
  v3 = v62;
  v4 = *v52;
  v5 = *v52;
  v6 = (double)(v62 - *(_DWORD *)(v1 + 1272)) + (double)(v63 - *(_DWORD *)(v1 + 1276)) / 1000000.0;
  *(double *)(v1 + 1200) = v6;
  v7 = (double)v5;
  v56 = (__int64 *)(v1 + 1168);
  v57 = (__int64 *)(v1 + 1208);
  if ( v6 <= 0.0 )
  {
    v54 = (__int64)v7;
    v8 = *(_QWORD *)(v1 + 1168);
    *(_QWORD *)(v1 + 1208) = (__int64)v7;
    v9 = (double)v8;
    v10 = 1.0;
  }
  else
  {
    v8 = *(_QWORD *)(v1 + 1168);
    v54 = (__int64)(v7 / v6);
    *(_QWORD *)(v1 + 1208) = v54;
    v9 = (double)v8;
    v10 = v6;
  }

  v58 = (__int64 *)(v1 + 1216);
  v11 = *(_DWORD *)(v1 + 1136);
  *(_QWORD *)(v1 + 1216) = (__int64)(v9 / v10);
  if ( v3 == v11 )
  {
    v12 = 0;
  }
  else
  {
    v13 = v8;
    if ( v8 < v4 )
    {
      LODWORD(v13) = v4;
    }

    *(_DWORD *)(v1 + 1136) = v3;
    if ( v8 < v4 )
    {
      HIDWORD(v13) = HIDWORD(v4);
    }

    v14 = *(_DWORD *)(v1 + 1400) + 1;
    *(_DWORD *)(v1 + 1400) = v14;
    v15 = (_DWORD *)(v1 + 8 * (v2 % 6 + 169));
    *(_QWORD *)(v1 + 8 * (v2 % 6 + 163)) = v13;
    v16 = v63;
    *v15 = v62;
    v15[1] = v16;
    if ( v14 == 1 )
    {
      v31 = (__int64)(v9 / v10);
      v32 = (__int64 *)(v1 + 1176);
      if ( v31 < v54 )
      {
        v12 = 1;
        *v32 = v54;
      }
      else
      {
        *v32 = v31;
        v12 = 1;
      }
    }
    else
    {
      if ( v14 <= 5 )
      {
        v17 = 0;
      }
      else
      {
        v17 = 715827883;
      }

      if ( v14 > 5 )
      {
        v17 = (unsigned __int64)(v17 * (__int64)v14) >> 32;
      }

      LODWORD(v18) = &unk_418937;
      HIDWORD(v18) = 0;
      if ( v14 > 5 )
      {
        v17 = v14 - 6 * (v17 - (v14 >> 31));
      }

      v19 = curlx_tvdiff(v62, v63, *(_DWORD *)(v1 + 8 * (v17 + 169)), *(_DWORD *)(v1 + 8 * (v17 + 169) + 4));
      if ( v19 )
      {
        v20 = v19;
      }
      else
      {
        v20 = 1;
      }

      v21 = *(_QWORD *)(v1 + 8 * (v2 % 6 + 163)) - *(_QWORD *)(v1 + 8 * (v17 + 163));
      v12 = 1;
      if ( v18 >= v21 )
      {
        *(_QWORD *)(v1 + 1176) = 1000 * v21 / v20;
      }
      else
      {
        *(_QWORD *)(v1 + 1176) = (__int64)((double)v21 / ((double)v20 / 1000.0));
      }
    }
  }

  v22 = *(_DWORD *)(v1 + 1192);
  if ( (v22 & 0x10) != 0 )
  {
    return 0;
  }

  v23 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(v1 + 452);
  if ( v23 )
  {
    v24 = v23(
            *(_DWORD *)(v1 + 504),
            v23,
            *(_DWORD *)(v1 + 1144),
            *(_DWORD *)(v1 + 1148),
            *(_DWORD *)v52,
            *((_DWORD *)v52 + 1),
            *(_DWORD *)(v1 + 1152),
            *(_DWORD *)(v1 + 1156),
            *(_DWORD *)(v1 + 1168),
            *(_DWORD *)(v1 + 1172));
    if ( !v24 )
    {
      return 0;
    }

LABEL_x2F4:
    Curl_failf(v1, "Callback aborted");
    return v24;
  }

  v26 = *(int (__fastcall **)(_DWORD))(v1 + 448);
  if ( v26 )
  {
    v27 = (double)*(__int64 *)(v1 + 1144);
    v28 = (double)*v52;
    v29 = (double)*(__int64 *)(v1 + 1152);
    v30 = (double)*v56;
    v24 = v26(*(_DWORD *)(v1 + 504));
    if ( !v24 )
    {
      return 0;
    }

    goto LABEL_x2F4;
  }

  if ( !v12 )
  {
    return 0;
  }

  if ( (v22 & 0x80) == 0 )
  {
    v33 = *(_QWORD *)(v1 + 34456);
    if ( v33 )
    {
      curl_mfprintf(*(_DWORD *)(v1 + 336), "** Resuming transfer from byte position %lld\n", v33);
    }

    curl_mfprintf(
      *(_DWORD *)(v1 + 336),
      "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n"
      "                                 Dload  Upload   Total   Spent    Left  Speed\n");
    v22 = *(_DWORD *)(v1 + 1192) | 0x80;
    *(_DWORD *)(v1 + 1192) = v22;
  }

  if ( (v22 & 0x20) != 0 )
  {
    if ( (int)(-*(_QWORD *)(v1 + 1216) >> 32) < 0 != __OFSUB__(0, *(_DWORD *)(v1 + 1220), *(_DWORD *)(v1 + 1216) == 0) )
    {
      v34 = *(_QWORD *)(v1 + 1152);
      v49 = v34 / *v58;
      if ( v34 <= 10000 )
      {
        if ( v34 <= 0 )
        {
          v60 = 0;
        }
        else
        {
          v60 = 100LL * *(_QWORD *)(v1 + 1168) / v34;
        }
      }
      else
      {
        v60 = *v56 / (v34 / 100);
      }
    }
    else
    {
      v49 = 0;
      v60 = 0;
    }
  }
  else
  {
    v49 = 0;
    v60 = 0;
  }

  if ( (v22 & 0x40) != 0
    && (int)(-*(_QWORD *)(v1 + 1208) >> 32) < 0 != __OFSUB__(0, *(_DWORD *)(v1 + 1212), *(_DWORD *)(v1 + 1208) == 0) )
  {
    v35 = *(_QWORD *)(v1 + 1144);
    v36 = v35 / *v57;
    if ( v35 <= 10000 )
    {
      if ( ((((unsigned __int64)-v35 >> 32) & 2147483648) != 0LL) != __OFSUB__(0, HIDWORD(v35), (_DWORD)v35 == 0) )
      {
        v59 = (__int64)(100 * __PAIR64__(*((_DWORD *)v52 + 1), *(_DWORD *)(v1 + 1160))) / *(_QWORD *)(v1 + 1144);
      }
      else
      {
        v59 = 0;
      }
    }
    else
    {
      v59 = *v52 / (v35 / 100);
    }
  }
  else
  {
    v36 = 0;
    v59 = 0;
  }

  v37 = v36;
  LODWORD(v38) = 0;
  if ( v36 < v49 )
  {
    v37 = v49;
  }

  HIDWORD(v38) = 0;
  if ( v37 > 0 )
  {
    v38 = v37 - (__int64)v6;
  }

  time2str(v64, v38);
  time2str(v65, v37);
  time2str(v66, (__int64)v6);
  v39 = *(_DWORD *)(v1 + 1192);
  if ( (v39 & 0x20) != 0 )
  {
    v40 = *(_QWORD *)(v1 + 1152);
  }
  else
  {
    v40 = *v56;
  }

  if ( (v39 & 0x40) != 0 )
  {
    v41 = *(_QWORD *)(v1 + 1144);
  }
  else
  {
    v41 = *v52;
  }

  v42 = v40 + v41;
  v43 = *v52 + *v56;
  if ( v42 <= 10000 )
  {
    v44 = 0;
    if ( ((((unsigned __int64)-v42 >> 32) & 2147483648) != 0LL) != __OFSUB__(0, HIDWORD(v42), (_DWORD)v42 == 0) )
    {
      v44 = (unsigned __int64)(100 * v43 / v42) >> 32;
      v61 = 100 * v43 / v42;
    }
    else
    {
      v61 = 0;
    }
  }
  else
  {
    v44 = (unsigned __int64)(v43 / (v42 / 100)) >> 32;
    v61 = v43 / (v42 / 100);
  }

  v45 = *(_DWORD *)(v1 + 336);
  v51 = v44;
  v55 = (const char *)max5data(v42, (int)v69);
  v24 = 0;
  v46 = (const char *)max5data(*v52, (int)v67);
  v47 = (const char *)max5data(*v56, (int)v68);
  v53 = (const char *)max5data(*v57, (int)v70);
  v48 = (const char *)max5data(*v58, (int)v71);
  v50 = (const char *)max5data(*(_QWORD *)(v1 + 1176), (int)v72);
  curl_mfprintf(
    v45,
    "\r%3lld %s  %3lld %s  %3lld %s  %s  %s %s %s %s %s",
    __PAIR64__(v51, v61),
    v55,
    v59,
    v46,
    v60,
    v47,
    v53,
    v48,
    v65,
    v66,
    v64,
    v50);
  fflush(*(FILE **)(v1 + 336));
  return v24;
}
