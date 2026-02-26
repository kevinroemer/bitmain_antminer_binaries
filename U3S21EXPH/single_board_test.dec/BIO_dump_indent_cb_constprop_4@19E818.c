int __fastcall BIO_dump_indent_cb_constprop_4(
        int (__fastcall *a1)(char *, size_t, int),
        int a2,
        unsigned __int8 *a3,
        int a4)
{
  int v4; // r11
  int v6; // r3
  size_t v7; // r0
  int v9; // r2
  int v10; // r9
  unsigned __int8 *v11; // r8
  int v12; // r10
  int v13; // r4
  int v14; // r5
  int v15; // r7
  int v16; // r6
  int v17; // r3
  int v18; // r3
  int v19; // r3
  int v20; // r3
  int v21; // r3
  int v22; // r3
  int v23; // r3
  int v24; // r3
  int v25; // r3
  int v26; // r3
  int v27; // r3
  int v28; // r3
  int v29; // r3
  int v30; // r3
  int v31; // r3
  int v32; // r3
  int v33; // r3
  size_t v34; // r0
  int v35; // [sp+8h] [bp-20Ch]
  int v36; // [sp+Ch] [bp-208h]
  int v37; // [sp+10h] [bp-204h]
  int v38; // [sp+14h] [bp-200h]
  int v39; // [sp+18h] [bp-1FCh]
  int v40; // [sp+1Ch] [bp-1F8h]
  int v41; // [sp+20h] [bp-1F4h]
  int v42; // [sp+24h] [bp-1F0h]
  int v43; // [sp+28h] [bp-1ECh]
  int v44; // [sp+2Ch] [bp-1E8h]
  int v45; // [sp+30h] [bp-1E4h]
  unsigned __int8 *v46; // [sp+34h] [bp-1E0h]
  int v47; // [sp+38h] [bp-1DCh]
  int v48; // [sp+40h] [bp-1D4h]
  int v51; // [sp+4Ch] [bp-1C8h]
  int v52; // [sp+4Ch] [bp-1C8h]
  char v53[20]; // [sp+54h] [bp-1C0h] BYREF
  char v54[132]; // [sp+68h] [bp-1ACh] BYREF
  char v55[296]; // [sp+ECh] [bp-128h] BYREF

  v4 = a4;
  if ( a4 <= 0 )
  {
    v6 = 0;

LABEL_xE89C:
    v52 = v6;
    goto LABEL_xE89E;
  }

  v6 = a3[a4 - 1] & 0xDF;
  if ( (a3[v4 - 1] & 0xDF) != 0 )
  {
    v52 = 0;

LABEL_xE89E:
    v9 = (v4 + 15) & (v4 >> 31);
    if ( v4 >= 0 )
    {
      v9 = v4;
    }

    v48 = v9 >> 4;
    v54[0] = 0;
    if ( v4 > 16 * (v9 >> 4) )
    {
      ++v48;
    }

    if ( v48 <= 0 )
    {
      v47 = 0;

LABEL_xF032:
      v6 = v52;
      goto LABEL_xE866;
    }

    v10 = 0;
    v11 = a3;
    v47 = 0;
    v12 = 0;
    v46 = a3;
    while ( 1 )
    {
      v55[0] = 0;
      BUF_strlcpy(v55, v54, 289u);
      BIO_snprintf(v53, 20u, "%04x - ", v10);
      BUF_strlcat(v55, v53, 289u);
      if ( v4 > v10 )
      {
        v13 = v10 + 1;
        BIO_snprintf(v53, 20u, "%02x%c", v46[v10], 32);
        BUF_strlcat(v55, v53, 289u);
        if ( v4 > v10 + 1 )
        {
          goto LABEL_xE912;
        }
      }
      else
      {
        v13 = v10 + 1;
        BUF_strlcat(v55, "   ", 289u);
        if ( v4 > v10 + 1 )
        {
LABEL_xE912:
          BIO_snprintf(v53, 20u, "%02x%c", v11[1], 32);
          v14 = v10 + 2;
          BUF_strlcat(v55, v53, 289u);
          if ( v4 > v10 + 2 )
          {
            goto LABEL_xE93A;
          }

          goto LABEL_xEEDC;
        }
      }

      v14 = v10 + 2;
      BUF_strlcat(v55, "   ", 289u);
      if ( v4 > v10 + 2 )
      {
LABEL_xE93A:
        BIO_snprintf(v53, 20u, "%02x%c", v11[2], 32);
        v15 = v10 + 3;
        BUF_strlcat(v55, v53, 289u);
        if ( v4 > v10 + 3 )
        {
          goto LABEL_xE962;
        }

        goto LABEL_xEEF2;
      }

LABEL_xEEDC:
      v15 = v10 + 3;
      BUF_strlcat(v55, "   ", 289u);
      if ( v4 > v10 + 3 )
      {
LABEL_xE962:
        BIO_snprintf(v53, 20u, "%02x%c", v11[3], 32);
        v16 = v10 + 4;
        BUF_strlcat(v55, v53, 289u);
        if ( v4 > v10 + 4 )
        {
          goto LABEL_xE98A;
        }

        goto LABEL_xEF08;
      }

LABEL_xEEF2:
      v16 = v10 + 4;
      BUF_strlcat(v55, "   ", 289u);
      if ( v4 > v10 + 4 )
      {
LABEL_xE98A:
        BIO_snprintf(v53, 20u, "%02x%c", v11[4], 32);
        BUF_strlcat(v55, v53, 289u);
        v35 = v10 + 5;
        if ( v4 > v10 + 5 )
        {
          goto LABEL_xE9B4;
        }

        goto LABEL_xEF34;
      }

LABEL_xEF08:
      BUF_strlcat(v55, "   ", 289u);
      v35 = v10 + 5;
      if ( v4 > v10 + 5 )
      {
LABEL_xE9B4:
        BIO_snprintf(v53, 20u, "%02x%c", v11[5], 32);
        BUF_strlcat(v55, v53, 289u);
        v36 = v10 + 6;
        if ( v4 > v10 + 6 )
        {
          goto LABEL_xE9DE;
        }

        goto LABEL_xEF4C;
      }

LABEL_xEF34:
      BUF_strlcat(v55, "   ", 289u);
      v36 = v10 + 6;
      if ( v4 > v10 + 6 )
      {
LABEL_xE9DE:
        BIO_snprintf(v53, 20u, "%02x%c", v11[6], 32);
        BUF_strlcat(v55, v53, 289u);
        v37 = v10 + 7;
        if ( v4 > v10 + 7 )
        {
          goto LABEL_xEA08;
        }

        goto LABEL_xEF64;
      }

LABEL_xEF4C:
      BUF_strlcat(v55, "   ", 289u);
      v37 = v10 + 7;
      if ( v4 > v10 + 7 )
      {
LABEL_xEA08:
        BIO_snprintf(v53, 20u, "%02x%c", v11[7], 45);
        BUF_strlcat(v55, v53, 289u);
        v38 = v10 + 8;
        if ( v4 > v10 + 8 )
        {
          goto LABEL_xEA32;
        }

        goto LABEL_xEF7C;
      }

LABEL_xEF64:
      BUF_strlcat(v55, "   ", 289u);
      v38 = v10 + 8;
      if ( v4 > v10 + 8 )
      {
LABEL_xEA32:
        BIO_snprintf(v53, 20u, "%02x%c", v11[8], 32);
        BUF_strlcat(v55, v53, 289u);
        v39 = v10 + 9;
        if ( v4 > v10 + 9 )
        {
          goto LABEL_xEA5C;
        }

        goto LABEL_xEF94;
      }

LABEL_xEF7C:
      BUF_strlcat(v55, "   ", 289u);
      v39 = v10 + 9;
      if ( v4 > v10 + 9 )
      {
LABEL_xEA5C:
        BIO_snprintf(v53, 20u, "%02x%c", v11[9], 32);
        BUF_strlcat(v55, v53, 289u);
        v40 = v10 + 10;
        if ( v4 > v10 + 10 )
        {
          goto LABEL_xEA86;
        }

        goto LABEL_xEFAC;
      }

LABEL_xEF94:
      BUF_strlcat(v55, "   ", 289u);
      v40 = v10 + 10;
      if ( v4 > v10 + 10 )
      {
LABEL_xEA86:
        BIO_snprintf(v53, 20u, "%02x%c", v11[10], 32);
        BUF_strlcat(v55, v53, 289u);
        v41 = v10 + 11;
        if ( v4 > v10 + 11 )
        {
          goto LABEL_xEAB0;
        }

        goto LABEL_xEFC4;
      }

LABEL_xEFAC:
      BUF_strlcat(v55, "   ", 289u);
      v41 = v10 + 11;
      if ( v4 > v10 + 11 )
      {
LABEL_xEAB0:
        BIO_snprintf(v53, 20u, "%02x%c", v11[11], 32);
        BUF_strlcat(v55, v53, 289u);
        v42 = v10 + 12;
        if ( v4 > v10 + 12 )
        {
          goto LABEL_xEADA;
        }

        goto LABEL_xEFDC;
      }

LABEL_xEFC4:
      BUF_strlcat(v55, "   ", 289u);
      v42 = v10 + 12;
      if ( v4 > v10 + 12 )
      {
LABEL_xEADA:
        BIO_snprintf(v53, 20u, "%02x%c", v11[12], 32);
        BUF_strlcat(v55, v53, 289u);
        v43 = v10 + 13;
        if ( v4 > v10 + 13 )
        {
          goto LABEL_xEB04;
        }

        goto LABEL_xEFF4;
      }

LABEL_xEFDC:
      BUF_strlcat(v55, "   ", 289u);
      v43 = v10 + 13;
      if ( v4 > v10 + 13 )
      {
LABEL_xEB04:
        BIO_snprintf(v53, 20u, "%02x%c", v11[13], 32);
        BUF_strlcat(v55, v53, 289u);
        v44 = v10 + 14;
        if ( v4 > v10 + 14 )
        {
          goto LABEL_xEB2E;
        }

        goto LABEL_xF00C;
      }

LABEL_xEFF4:
      BUF_strlcat(v55, "   ", 289u);
      v44 = v10 + 14;
      if ( v4 > v10 + 14 )
      {
LABEL_xEB2E:
        BIO_snprintf(v53, 20u, "%02x%c", v11[14], 32);
        BUF_strlcat(v55, v53, 289u);
        v45 = v10 + 15;
        if ( v4 <= v10 + 15 )
        {
          goto LABEL_xF024;
        }

        goto LABEL_xEB58;
      }

LABEL_xF00C:
      BUF_strlcat(v55, "   ", 289u);
      v45 = v10 + 15;
      if ( v4 <= v10 + 15 )
      {
LABEL_xF024:
        BUF_strlcat(v55, "   ", 289u);
        goto LABEL_xEB80;
      }

LABEL_xEB58:
      v17 = v11[15];
      __pld(&v46[v10 + 31]);
      BIO_snprintf(v53, 20u, "%02x%c", v17, 32);
      BUF_strlcat(v55, v53, 289u);

LABEL_xEB80:
      BUF_strlcat(v55, "  ", 289u);
      if ( v4 > v10 )
      {
        v18 = v46[v10];
        if ( (unsigned int)(v18 - 32) > 94 )
        {
          v18 = 46;
        }

        BIO_snprintf(v53, 20u, "%c", v18);
        BUF_strlcat(v55, v53, 289u);
        if ( v4 > v13 )
        {
          v19 = v11[1];
          if ( (unsigned int)(v19 - 32) > 94 )
          {
            v19 = 46;
          }

          BIO_snprintf(v53, 20u, "%c", v19);
          BUF_strlcat(v55, v53, 289u);
          if ( v4 > v14 )
          {
            v20 = v11[2];
            if ( (unsigned int)(v20 - 32) > 94 )
            {
              v20 = 46;
            }

            BIO_snprintf(v53, 20u, "%c", v20);
            BUF_strlcat(v55, v53, 289u);
            if ( v4 > v15 )
            {
              v21 = v11[3];
              if ( (unsigned int)(v21 - 32) > 94 )
              {
                v21 = 46;
              }

              BIO_snprintf(v53, 20u, "%c", v21);
              BUF_strlcat(v55, v53, 289u);
              if ( v4 > v16 )
              {
                v22 = v11[4];
                if ( (unsigned int)(v22 - 32) > 94 )
                {
                  v22 = 46;
                }

                BIO_snprintf(v53, 20u, "%c", v22);
                BUF_strlcat(v55, v53, 289u);
                if ( v4 > v35 )
                {
                  v23 = v11[5];
                  if ( (unsigned int)(v23 - 32) > 94 )
                  {
                    v23 = 46;
                  }

                  BIO_snprintf(v53, 20u, "%c", v23);
                  BUF_strlcat(v55, v53, 289u);
                  if ( v4 > v36 )
                  {
                    v24 = v11[6];
                    if ( (unsigned int)(v24 - 32) > 94 )
                    {
                      v24 = 46;
                    }

                    BIO_snprintf(v53, 20u, "%c", v24);
                    BUF_strlcat(v55, v53, 289u);
                    if ( v4 > v37 )
                    {
                      v25 = v11[7];
                      if ( (unsigned int)(v25 - 32) > 94 )
                      {
                        v25 = 46;
                      }

                      BIO_snprintf(v53, 20u, "%c", v25);
                      BUF_strlcat(v55, v53, 289u);
                      if ( v4 > v38 )
                      {
                        v26 = v11[8];
                        if ( (unsigned int)(v26 - 32) > 94 )
                        {
                          v26 = 46;
                        }

                        BIO_snprintf(v53, 20u, "%c", v26);
                        BUF_strlcat(v55, v53, 289u);
                        if ( v4 > v39 )
                        {
                          v27 = v11[9];
                          if ( (unsigned int)(v27 - 32) > 94 )
                          {
                            v27 = 46;
                          }

                          BIO_snprintf(v53, 20u, "%c", v27);
                          BUF_strlcat(v55, v53, 289u);
                          if ( v4 > v40 )
                          {
                            v28 = v11[10];
                            if ( (unsigned int)(v28 - 32) > 94 )
                            {
                              v28 = 46;
                            }

                            BIO_snprintf(v53, 20u, "%c", v28);
                            BUF_strlcat(v55, v53, 289u);
                            if ( v4 > v41 )
                            {
                              v29 = v11[11];
                              if ( (unsigned int)(v29 - 32) > 94 )
                              {
                                v29 = 46;
                              }

                              BIO_snprintf(v53, 20u, "%c", v29);
                              BUF_strlcat(v55, v53, 289u);
                              if ( v4 > v42 )
                              {
                                v30 = v11[12];
                                if ( (unsigned int)(v30 - 32) > 94 )
                                {
                                  v30 = 46;
                                }

                                BIO_snprintf(v53, 20u, "%c", v30);
                                BUF_strlcat(v55, v53, 289u);
                                if ( v4 > v43 )
                                {
                                  v31 = v11[13];
                                  if ( (unsigned int)(v31 - 32) > 94 )
                                  {
                                    v31 = 46;
                                  }

                                  BIO_snprintf(v53, 20u, "%c", v31);
                                  BUF_strlcat(v55, v53, 289u);
                                  if ( v4 > v44 )
                                  {
                                    v32 = v11[14];
                                    if ( (unsigned int)(v32 - 32) > 94 )
                                    {
                                      v32 = 46;
                                    }

                                    BIO_snprintf(v53, 20u, "%c", v32);
                                    BUF_strlcat(v55, v53, 289u);
                                    if ( v4 > v45 )
                                    {
                                      v33 = v11[15];
                                      if ( (unsigned int)(v33 - 32) > 94 )
                                      {
                                        v33 = 46;
                                      }

                                      BIO_snprintf(v53, 20u, "%c", v33);
                                      BUF_strlcat(v55, v53, 289u);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }

      ++v12;
      BUF_strlcat(v55, "\n", 289u);
      v10 += 16;
      v34 = sub_4B2A4(v55);
      v11 += 16;
      v47 += a1(v55, v34, a2);
      if ( v12 == v48 )
      {
        goto LABEL_xF032;
      }
    }
  }

  v51 = a3[v4 - 1] & 0xDF;
  while ( 1 )
  {
    --v4;
    ++v6;
    if ( !v4 )
    {
      break;
    }

    if ( (a3[v4 - 1] & 0xDF) != 0 )
    {
      goto LABEL_xE89C;
    }
  }

  v47 = 0;
  v54[0] = 0;

LABEL_xE866:
  if ( v6 )
  {
    BIO_snprintf(v55, 289u, "%s%04x - <SPACES/NULS>\n", v54, v6 + v4);
    v7 = sub_4B2A4(v55);
    v47 += a1(v55, v7, a2);
  }

  return v47;
}
