// encoding/pem.Decode
retval_1A8934 __gostk encoding_pem_Decode(_slice_uint8 data)
{
  int v1; // r10
  int v2; // r1
  signed __int32 cap; // r2
  signed __int32 len; // r3
  uint8 *array; // r4
  _DWORD *v6; // r8
  int v7; // r6
  signed __int32 v8; // r2
  uint8 *v9; // r4
  signed __int32 v10; // r3
  signed __int32 v11; // r2
  int v12; // r1
  uint8 *v13; // r3
  unsigned int v14; // r4
  signed __int32 v15; // r5
  signed __int32 v16; // r6
  int v17; // r0
  unsigned int v18; // r1
  encoding_pem_Block *p_encoding_pem_Block; // r1
  runtime_hmap *v20; // r0
  uint8 *str; // r1
  encoding_pem_Block_0 *v22; // r2
  __int64 v23; // r0
  uint8 *i; // r3
  _DWORD *p_count; // r3
  int v26; // r3
  unsigned __int32 v27; // r1
  int v28; // r0
  unsigned __int32 v29; // r3
  int v30; // r0
  unsigned int v31; // r4
  unsigned int v32; // r5
  unsigned __int32 v33; // r6
  signed __int32 v34; // r7
  uint8 *v35; // r9
  uint8 *v36; // r3
  unsigned int v37; // r12
  unsigned __int32 v38; // r4
  uint8 *v39; // lr
  signed __int32 v40; // r8
  int v41; // r3
  int v42; // r3
  int v43; // r0
  uint8 *v44; // r0
  signed __int32 v45; // r1
  encoding_pem_Block_0 *v46; // r2
  _DWORD *v47; // r8
  _DWORD *v48; // r0
  uint8 *v49; // r1
  unsigned __int32 v50; // r2
  unsigned __int32 v51; // r0
  _slice_uint8 dataa; // [sp+4h] [bp-B8h]
  _slice_uint8 datab; // [sp+4h] [bp-B8h]
  _slice_uint8 datac; // [sp+4h] [bp-B8h]
  _slice_uint8 datad; // [sp+4h] [bp-B8h]
  _slice_uint8 datae; // [sp+4h] [bp-B8h]
  _slice_uint8 dataf; // [sp+4h] [bp-B8h]
  _slice_uint8 datag; // [sp+4h] [bp-B8h]
  _slice_uint8 data_4; // [sp+8h] [bp-B4h]
  _BYTE sep[40]; // [sp+10h] [bp-ACh]
  string sepb; // [sp+10h] [bp-ACh]
  _slice_uint8 sepa; // [sp+10h] [bp-ACh]
  retval_1A86DC sepc; // [sp+10h] [bp-ACh]
  _slice_uint8 sepd; // [sp+10h] [bp-ACh]
  _slice_uint8 sep_4; // [sp+14h] [bp-A8h]
  retval_A1214 v66; // [sp+1Ch] [bp-A0h]
  signed __int32 v67; // [sp+38h] [bp-84h]
  int v68; // [sp+44h] [bp-78h]
  signed __int32 v69; // [sp+4Ch] [bp-70h]
  signed __int32 v70; // [sp+50h] [bp-6Ch]
  unsigned int v71; // [sp+54h] [bp-68h]
  signed __int32 v72; // [sp+58h] [bp-64h]
  unsigned __int32 v73; // [sp+60h] [bp-5Ch]
  __int64 next_len; // [sp+64h] [bp-58h]
  int v75; // [sp+6Ch] [bp-50h]
  int endTrailerLen; // [sp+70h] [bp-4Ch]
  unsigned int endIndex; // [sp+78h] [bp-44h]
  __int64 v78; // [sp+7Ch] [bp-40h]
  signed __int32 v79; // [sp+88h] [bp-34h]
  uint8 *v80; // [sp+94h] [bp-28h]
  uint8 *v81; // [sp+9Ch] [bp-20h]
  uint8 *next_array; // [sp+A0h] [bp-1Ch]
  uint8 *v83; // [sp+A4h] [bp-18h]
  uint8 *base64Data_array; // [sp+ACh] [bp-10h]
  encoding_pem_Block_0 *v85; // [sp+B0h] [bp-Ch]
  runtime_hmap *h; // [sp+B4h] [bp-8h]
  runtime_hmap *ha; // [sp+B4h] [bp-8h]
  uint8 *v88; // [sp+B8h] [bp-4h]
  retval_1A8934 p; // [sp+CCh] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  cap = data.cap;
  len = data.len;
  array = data.array;
  while ( 1 )
  {
    if ( !encoding_pem_pemStart.len )
    {
      runtime_panicSliceB();
    }

    v6 = (_DWORD *)(((1 - encoding_pem_pemStart.cap) >> 31) & 1);
    if ( len >= encoding_pem_pemStart.len - 1 )
    {
      v72 = cap;
      v70 = len;
      runtime_memequal();
      cap = v72;
      len = v70;
      v7 = sep[0];
    }
    else
    {
      v7 = 0;
    }

    if ( !v7 )
    {
      break;
    }

    if ( len < (unsigned int)(encoding_pem_pemStart.len - 1) )
    {
      runtime_panicSliceB();
    }

    v8 = cap - encoding_pem_pemStart.len;
    v9 = &array[(encoding_pem_pemStart.len - 1) & ((-1 - v8) >> 31)];
    v10 = len - encoding_pem_pemStart.len + 1;
    v11 = v8 + 1;

LABEL_x8A88:
    datab.array = v9;
    *(_QWORD *)&datab.len = __PAIR64__(v11, v10);
    *(retval_1A86DC *)sep = encoding_pem_getLine(datab);
    v12 = *(_DWORD *)&sep[4];
    v13 = *(uint8 **)&sep[12];
    v14 = *(_DWORD *)&sep[8];
    v15 = *(_DWORD *)&sep[16];
    v16 = *(_DWORD *)&sep[20];
    if ( encoding_pem_pemEndOfLine.len > *(int *)&sep[4] )
    {
      v17 = 0;
    }
    else
    {
      if ( *(_DWORD *)&sep[4] < (unsigned int)(*(_DWORD *)&sep[4] - encoding_pem_pemEndOfLine.len) )
      {
        runtime_panicSliceB();
      }

      v6 = (_DWORD *)encoding_pem_pemEndOfLine.len;
      runtime_memequal();
      v17 = sep[0];
      v12 = *(_DWORD *)&sep[4];
      v13 = *(uint8 **)&sep[12];
      v14 = *(_DWORD *)&sep[8];
      v15 = *(_DWORD *)&sep[16];
      v16 = *(_DWORD *)&sep[20];
    }

    if ( v17 )
    {
      v18 = v12 - encoding_pem_pemEndOfLine.len;
      if ( v14 < v18 )
      {
        runtime_panicSliceAcap();
      }

      v68 = v18;
      h = runtime_makemap_small();
      p_encoding_pem_Block = (encoding_pem_Block *)runtime_newobject((internal_abi_Type *)&RTYPE_encoding_pem_Block);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v20 = h;
        *v6 = h;
      }
      else
      {
        v20 = h;
      }

      v85 = (encoding_pem_Block_0 *)p_encoding_pem_Block;
      p_encoding_pem_Block->Headers = v20;
      sepb = runtime_slicebytetostring(nullptr, *(uint8 **)sep, v68);
      str = sepb.str;
      v22 = v85;
      v85->Type.len = sepb.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v6 = str;
        v6[1] = v22->Type.str;
      }

      v22->Type.str = str;
      v23 = *(_QWORD *)&sep[16];
      for ( i = *(uint8 **)&sep[12]; ; i = next_array )
      {
        if ( !(_DWORD)v23 )
        {
          goto LABEL_x9004;
        }

        v71 = HIDWORD(v23);
        v69 = v23;
        v80 = i;
        dataf.array = i;
        *(_QWORD *)&dataf.len = v23;
        sepc = encoding_pem_getLine(dataf);
        next_array = sepc.rest.array;
        next_len = *(_QWORD *)&sepc.rest.len;
        v47 = (_DWORD *)sepc.rest.cap;
        *(retval_A1214 *)&sep[12] = bytes_Cut(sepc.line, encoding_pem_colon);
        if ( !sep[36] )
        {
          break;
        }

        *(_slice_uint8 *)sep = bytes_TrimSpace(*(_slice_uint8 *)&sep[12]);
        v83 = *(uint8 **)sep;
        v75 = *(_DWORD *)&sep[4];
        sepd = bytes_TrimSpace(*(_slice_uint8 *)&sep[24]);
        *(string *)&sepd.array = runtime_slicebytetostring(nullptr, sepd.array, sepd.len);
        ha = (runtime_hmap *)v85->Headers;
        v79 = sepd.len;
        v88 = sepd.array;
        *(string *)&sepd.array = runtime_slicebytetostring(nullptr, v83, v75);
        v48 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, ha, *(string *)&sepd.array);
        v48[1] = v79;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v49 = v88;
          *v47 = v88;
          v47[1] = *v48;
        }
        else
        {
          v49 = v88;
        }

        *v48 = v49;
        v23 = next_len;
      }

      p_count = &v85->Headers->count;
      if ( p_count )
      {
        v26 = *p_count;
      }
      else
      {
        v26 = 0;
      }

      if ( v26 )
      {
        v27 = v69;
      }
      else
      {
        if ( !encoding_pem_pemEnd.len )
        {
          runtime_panicSliceB();
        }

        v27 = v69;
        if ( v69 >= encoding_pem_pemEnd.len - 1 )
        {
          runtime_memequal();
          v28 = sep[0];
          v27 = v69;
        }
        else
        {
          v28 = 0;
        }

        if ( v28 )
        {
          v29 = encoding_pem_pemEnd.len - 1;
          v30 = 0;

LABEL_x8D0C:
          if ( v30 < 0 )
          {
            v16 = v71;
            v15 = v27;
            v13 = v80;
            goto LABEL_x8964;
          }

          if ( v29 > v27 )
          {
            runtime_panicSliceB();
          }

          v31 = v27 - v29;
          v32 = v71;
          v33 = v71 - v29;
          v34 = v68 + encoding_pem_pemEndOfLine.len;
          v35 = v80;
          v36 = &v80[v29 & ((int)(v29 - v71) >> 31)];
          if ( (int)v31 < v68 + encoding_pem_pemEndOfLine.len )
          {
            v16 = v71;
            v15 = v27;
            v13 = v80;
            goto LABEL_x8964;
          }

          if ( v31 < v68 + encoding_pem_pemEndOfLine.len )
          {
            runtime_panicSliceB();
          }

          endIndex = v30;
          v37 = v33 - v34;
          v73 = v33 - v34;
          v38 = v31 - v34;
          v39 = &v36[v34 & ((int)(v34 - v33) >> 31)];
          v81 = v39;
          if ( v68 <= v34 )
          {
            endTrailerLen = v68 + encoding_pem_pemEndOfLine.len;
            runtime_memequal();
            v27 = v69;
            v32 = v71;
            v34 = endTrailerLen;
            v35 = v80;
            v37 = v73;
            v39 = v81;
            v40 = sep[0];
          }
          else
          {
            v40 = 0;
          }

          if ( v40 )
          {
            v40 = encoding_pem_pemEndOfLine.len;
            if ( encoding_pem_pemEndOfLine.len > v34 )
            {
              v41 = 0;
            }
            else
            {
              if ( v34 - encoding_pem_pemEndOfLine.len > (unsigned int)v34 )
              {
                runtime_panicSliceB();
              }

              runtime_memequal();
              v27 = v69;
              v32 = v71;
              v35 = v80;
              v37 = v73;
              v39 = v81;
              v41 = sep[0];
            }

            v42 = v41 ^ 1;
          }
          else
          {
            v42 = 1;
          }

          if ( v42 )
          {
            v16 = v32;
            v15 = v27;
            v13 = v35;
            goto LABEL_x8964;
          }

          datad.array = v39;
          *(_QWORD *)&datad.len = __PAIR64__(v37, v38);
          *(retval_1A86DC *)sep = encoding_pem_getLine(datad);
          if ( *(_DWORD *)&sep[4] )
          {
            v16 = v71;
            v15 = v69;
            v13 = v80;
            goto LABEL_x8964;
          }

          if ( endIndex > v71 )
          {
            runtime_panicSliceAcap();
          }

          datae.array = v80;
          *(_QWORD *)&datae.len = __PAIR64__(v71, endIndex);
          sepa = encoding_pem_removeSpacesAndTabs(datae);
          base64Data_array = sepa.array;
          v78 = *(_QWORD *)&sepa.len;
          if ( encoding_base64_StdEncoding->padChar == -1 )
          {
            v43 = 3 * ((unsigned __int32)sepa.len >> 2) + 6 * (sepa.len & 3) / 8;
          }
          else
          {
            v43 = 3 * ((unsigned __int32)sepa.len >> 2);
          }

          v67 = v43;
          v44 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v43, v43);
          v45 = v67;
          v46 = v85;
          v85->Bytes.len = v67;
          v85->Bytes.cap = v67;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v40 = v44;
            *(_DWORD *)(v40 + 4) = v46->Bytes.array;
          }

          v46->Bytes.array = v44;
          data_4.array = v46->Bytes.array;
          data_4.len = v45;
          data_4.cap = v45;
          sep_4.array = base64Data_array;
          *(_QWORD *)&sep_4.len = v78;
          *(retval_1A8278 *)&sep[16] = encoding_base64__ptr_Encoding_Decode(encoding_base64_StdEncoding, data_4, sep_4);
          if ( *(_DWORD *)&sep[20] )
          {
            v16 = v71;
            v15 = v69;
            v13 = v80;
            goto LABEL_x8964;
          }

          if ( v85->Bytes.cap < *(_DWORD *)&sep[16] )
          {
            runtime_panicSliceAcap();
          }

          v85->Bytes.len = *(_DWORD *)&sep[16];
          v50 = encoding_pem_pemEnd.len + endIndex;
          v51 = encoding_pem_pemEnd.len + endIndex - 1;
          if ( v69 < v51 )
          {
            runtime_panicSliceB();
          }

          datag.array = &v80[v51 & ((int)(-1 - (v71 - v50)) >> 31)];
          datag.len = v69 - v50 + 1;
          datag.cap = v71 - v50 + 1;
          p.p = v85;
          p.rest = encoding_pem_getLine(datag).rest;
          return p;
        }
      }

      datac.array = v80;
      *(_QWORD *)&datac.len = __PAIR64__(v71, v27);
      v30 = bytes_Index(datac, encoding_pem_pemEnd);
      v29 = v30 + encoding_pem_pemEnd.len;
      v27 = v69;
      goto LABEL_x8D0C;
    }

LABEL_x8964:
    array = v13;
    cap = v16;
    len = v15;
  }

  dataa.array = array;
  *(_QWORD *)&dataa.len = __PAIR64__(cap, len);
  v66 = bytes_Cut(dataa, encoding_pem_pemStart);
  if ( v66.found )
  {
    v9 = v66.after.array;
    v10 = v66.after.len;
    v11 = v66.after.cap;
    goto LABEL_x8A88;
  }

LABEL_x9004:
  p.p = nullptr;
  p.rest = data;
  return p;
}
