int __fastcall Curl_getformdata(int a1, _DWORD *a2, int a3, const char *a4, _QWORD *a5)
{
  int v5; // r6
  int v7; // r1
  char *v8; // r0
  char *v9; // r10
  const char *v10; // r3
  int v11; // r1
  char *v12; // r9
  int v13; // r0
  int v14; // r3
  int v15; // r5
  const char *v16; // r3
  int v17; // r7
  int v18; // r1
  void (*v19)(void *); // r4
  int v21; // r3
  int v22; // r1
  bool v23; // nf
  int v24; // r3
  int v25; // r1
  bool v26; // r3
  int v28; // r3
  FILE *v29; // r7
  size_t v30; // r3
  int v31; // r3
  int v32; // [sp+14h] [bp-220h]
  int v33; // [sp+14h] [bp-220h]
  _DWORD *v36; // [sp+20h] [bp-214h] BYREF
  void *v37; // [sp+24h] [bp-210h] BYREF
  __int64 v38; // [sp+28h] [bp-20Ch] BYREF
  char ptr[512]; // [sp+30h] [bp-204h] BYREF

  v5 = a3;
  *a2 = 0;
  v7 = a3;
  v36 = nullptr;
  v38 = 0;
  if ( a3 )
  {
    v8 = formboundary(a1);
    v7 = 27;
    v9 = v8;
    if ( v8 )
    {
      v10 = "Content-Type: multipart/form-data";
      if ( a4 )
      {
        v10 = a4;
      }

      v11 = AddFormDataf(&v36, nullptr, "%s; boundary=%s\r\n", v10, v8);
      if ( v11 )
      {
        v33 = v11;
        Curl_cfree(v9);
        return v33;
      }

      v12 = nullptr;
      v37 = v36;
      while ( 2 )
      {
        if ( !v38 || (v13 = AddFormDataf(&v36, (int *)&v38, (char *)&word_13C1D4)) == 0 )
        {
          v13 = AddFormDataf(&v36, (int *)&v38, "--%s\r\n", v9);
          if ( !v13 )
          {
            v13 = AddFormDataf(&v36, (int *)&v38, "Content-Disposition: form-data; name=\"");
            if ( !v13 )
            {
              v13 = AddFormData(&v36, 0, *(const char **)(v5 + 4), *(_DWORD *)(v5 + 8), *(int *)(v5 + 8), (int *)&v38);
              if ( !v13 )
              {
                v13 = AddFormDataf(&v36, (int *)&v38, "\"");
                if ( !v13 )
                {
                  v14 = *(_DWORD *)(v5 + 36);
                  if ( !v14 )
                  {
LABEL_xAF12:
                    v13 = 0;
                    v15 = v5;
                    if ( !v14 )
                    {
                      while ( 1 )
                      {
                        v28 = *(_DWORD *)(v5 + 40);
                        if ( (v28 & 0x51) != 0 )
                        {
                          if ( *(_DWORD *)(v5 + 44) || (v28 & 1) != 0 )
                          {
                            v13 = formdata_add_filename(v5, &v36, (int *)&v38);
                          }

                          goto LABEL_xAF3A;
                        }

LABEL_xAF40:
                        v16 = *(const char **)(v15 + 28);
                        if ( v16 )
                        {
                          v13 = AddFormDataf(&v36, (int *)&v38, "\r\nContent-Type: %s", v16);
                          if ( v13 )
                          {
                            goto LABEL_xAFCE;
                          }

                          v17 = *(_DWORD *)(v15 + 32);
                          if ( v17 )
                          {
                            goto LABEL_xAFBE;
                          }
                        }
                        else
                        {
                          v17 = *(_DWORD *)(v15 + 32);
                          if ( v17 )
                          {
LABEL_xAFBE:
                            while ( 1 )
                            {
                              v13 = AddFormDataf(&v36, (int *)&v38, "\r\n%s", *(const char **)v17);
                              if ( v13 )
                              {
                                goto LABEL_xAFCE;
                              }

                              v17 = *(_DWORD *)(v17 + 4);
                              if ( !v17 )
                              {
                                goto LABEL_xAFF6;
                              }
                            }
                          }

                          if ( v13 )
                          {
                            goto LABEL_xAFCE;
                          }
                        }

LABEL_xAFF6:
                        v13 = AddFormDataf(&v36, (int *)&v38, "\r\n\r\n");
                        if ( v13 )
                        {
                          goto LABEL_xAFCE;
                        }

                        v21 = *(_DWORD *)(v5 + 40);
                        if ( v21 << 30 )
                        {
                          if ( curl_strequal("-", *(const char **)(v15 + 12)) )
                          {
                            v29 = (FILE *)_TMC_END__;
                            if ( !_TMC_END__ )
                            {
                              goto LABEL_xB176;
                            }
                          }
                          else
                          {
                            v29 = (FILE *)fopen64(*(_DWORD *)(v15 + 12), "rb");
                            if ( !v29 )
                            {
LABEL_xB176:
                              if ( a1 )
                              {
                                Curl_failf(a1, "couldn't open file \"%s\"", *(const char **)(v15 + 12));
                              }

                              v18 = 26;
                              *a2 = 0;
                              goto LABEL_xAFD0;
                            }
                          }

                          if ( v29 == (FILE *)_TMC_END__ )
                          {
                            while ( 1 )
                            {
                              v30 = fread(ptr, 1u, 512u, v29);
                              if ( !v30 )
                              {
                                break;
                              }

                              v13 = AddFormData(&v36, 1u, ptr, 0, v30, (int *)&v38);
                              if ( v13 )
                              {
                                v26 = 0;
                                goto LABEL_xB03E;
                              }
                            }

                            v13 = 0;
                            v26 = 1;
                          }
                          else
                          {
                            fclose(v29);
                            v13 = AddFormData(&v36, 3u, *(const char **)(v15 + 12), 0, 0, (int *)&v38);
                            v26 = v13 == 0;
                          }
                        }
                        else
                        {
                          v22 = v21 << 27;
                          if ( (v21 & 0x10) != 0 )
                          {
                            v13 = AddFormData(
                                    &v36,
                                    1u,
                                    *(const char **)(v5 + 20),
                                    *(_DWORD *)(v5 + 24),
                                    *(int *)(v5 + 24),
                                    (int *)&v38);
                            v26 = v13 == 0;
                          }

                          else if ( (v21 & 0x40) != 0 )
                          {
                            v24 = v21 << 24;
                            v23 = v24 < 0;
                            if ( v24 >= 0 )
                            {
                              v24 = *(_DWORD *)(v5 + 16);
                            }

                            if ( v23 )
                            {
                              v25 = *(_DWORD *)(v5 + 60);
                              v24 = *(_DWORD *)(v5 + 56);
                            }
                            else
                            {
                              v25 = v24 >> 31;
                            }

                            v13 = AddFormData(
                                    &v36,
                                    2u,
                                    *(const char **)(v5 + 48),
                                    v24,
                                    __SPAIR64__(v25, v24),
                                    (int *)&v38);
                            v26 = v13 == 0;
                          }
                          else
                          {
                            v23 = (*(_DWORD *)(v5 + 40) & 0x80) != 0;
                            if ( (v21 & 0x80) != 0 )
                            {
                              v22 = *(_DWORD *)(v5 + 60);
                              v31 = *(_DWORD *)(v5 + 56);
                            }
                            else
                            {
                              v31 = *(_DWORD *)(v5 + 16);
                            }

                            if ( (*(_DWORD *)(v5 + 40) & 0x80) == 0 )
                            {
                              v22 = v31 >> 31;
                            }

                            v13 = AddFormData(
                                    &v36,
                                    1u,
                                    *(const char **)(v5 + 12),
                                    v31,
                                    __SPAIR64__(v22, v31),
                                    (int *)&v38);
                            v26 = v13 == 0;
                          }
                        }

LABEL_xB03E:
                        v15 = *(_DWORD *)(v15 + 36);
                        if ( !v15 || !v26 )
                        {
                          break;
                        }

                        if ( *(_DWORD *)(v5 + 36) )
                        {
                          goto LABEL_xAF20;
                        }
                      }

                      if ( v13 )
                      {
                        break;
                      }

                      if ( *(_DWORD *)(v5 + 36) )
                      {
                        v13 = AddFormDataf(&v36, (int *)&v38, "\r\n--%s--", v12);
                        if ( v13 )
                        {
                          break;
                        }
                      }

                      v5 = *(_DWORD *)v5;
                      if ( v5 )
                      {
                        continue;
                      }

                      v18 = AddFormDataf(&v36, (int *)&v38, aS_16, v9);
                      if ( !v18 )
                      {
                        v19 = Curl_cfree;
                        *a5 = v38;
                        v19(v12);
                        Curl_cfree(v9);
                        v7 = 0;
                        *a2 = v37;
                        return v7;
                      }

                      goto LABEL_xAFD0;
                    }

LABEL_xAF20:
                    v13 = AddFormDataf(&v36, (int *)&v38, "\r\n--%s\r\nContent-Disposition: attachment", v12);
                    if ( !v13 )
                    {
                      v13 = formdata_add_filename(v15, &v36, (int *)&v38);

LABEL_xAF3A:
                      if ( !v13 )
                      {
                        v13 = 0;
                        goto LABEL_xAF40;
                      }
                    }

                    break;
                  }

                  Curl_cfree(v12);
                  v12 = formboundary(a1);
                  if ( !v12 )
                  {
                    v18 = 27;
                    goto LABEL_xAFD0;
                  }

                  v13 = AddFormDataf(&v36, (int *)&v38, "\r\nContent-Type: multipart/mixed; boundary=%s\r\n", v12);
                  if ( !v13 )
                  {
                    v14 = *(_DWORD *)(v5 + 36);
                    goto LABEL_xAF12;
                  }
                }
              }
            }
          }
        }

        break;
      }

LABEL_xAFCE:
      v18 = v13;

LABEL_xAFD0:
      v32 = v18;
      Curl_formclean(&v37);
      Curl_cfree(v12);
      Curl_cfree(v9);
      return v32;
    }
  }

  return v7;
}
