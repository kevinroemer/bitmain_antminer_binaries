int __fastcall smb_request_state(int a1, _BYTE *a2)
{
  int v4; // r6
  int result; // r0
  bool v6; // zf
  int v7; // r5
  int v8; // r3
  int v9; // r5
  int v10; // r3
  __int16 v11; // r7
  int v12; // r3
  _QWORD *v13; // r1
  int v14; // r0
  __int64 v15; // r2
  int v16; // r6
  __int64 v17; // r0
  __int64 v18; // r2
  __int64 v19; // r2
  int v20; // r7
  int v21; // r10
  __int16 v22; // r11
  __int16 v23; // r8
  __int16 v24; // r9
  __int16 v25; // r2
  int v26; // r3
  size_t v27; // r5
  int v28; // r0
  int v29; // r0
  __int64 v30; // r8
  int v31; // r0
  __int64 v32; // r2
  __int64 v33; // r6
  __int64 v34; // r2
  _DWORD *v35; // r6
  int v36; // r2
  int v37; // r9
  int v38; // r6
  __int16 v39; // r10
  int v40; // r0
  __int64 v41; // r2
  __int64 v42; // r6
  int v43; // [sp+8h] [bp-44h]
  int v44; // [sp+Ch] [bp-40h]
  __int16 v45; // [sp+14h] [bp-38h] BYREF
  char v46; // [sp+16h] [bp-36h]
  int v47; // [sp+18h] [bp-34h] BYREF
  int v48; // [sp+1Ch] [bp-30h] BYREF
  char v49; // [sp+20h] [bp-2Ch] BYREF
  __int16 v50; // [sp+21h] [bp-2Bh]
  char v51; // [sp+23h] [bp-29h]
  int v52; // [sp+24h] [bp-28h]
  char v53; // [sp+28h] [bp-24h]
  int v54; // [sp+2Ch] [bp-20h] BYREF
  __int64 v55; // [sp+30h] [bp-1Ch]
  int v56; // [sp+38h] [bp-14h]
  int v57; // [sp+3Ch] [bp-10h]
  _BYTE v58[6]; // [sp+40h] [bp-Ch] BYREF
  char v59; // [sp+46h] [bp-6h]

  v4 = *(_DWORD *)(*(_DWORD *)a1 + 332);
  v47 = 0;
  if ( *(_DWORD *)v4 )
  {
    goto LABEL_x6E0C;
  }

  result = smb_send_tree_connect((_DWORD *)a1);
  if ( !result )
  {
    **(_DWORD **)(*(_DWORD *)a1 + 332) = 1;

LABEL_x6E0C:
    result = smb_send_and_recv((int *)a1, &v47);
    v6 = result == 81;
    if ( result != 81 )
    {
      v6 = result == 0;
    }

    if ( !v6 )
    {
      goto LABEL_x6E36;
    }

    v7 = v47;
    if ( !v47 )
    {
      return 0;
    }

    switch ( *(_DWORD *)v4 )
    {
      case 1:
        v12 = *(_DWORD *)(v47 + 9);
        if ( !v12 )
        {
          *(_WORD *)(v4 + 12) = *(unsigned __int8 *)(v47 + 28) | (*(unsigned __int8 *)(v47 + 29) << 8);
          *(_DWORD *)(a1 + 1004) = 0;
          result = smb_send_open(a1);
          v8 = 2;
          goto LABEL_x6E6A;
        }

        if ( v12 == 327681 )
        {
          result = 9;
        }
        else
        {
          result = 78;
        }

        *(_DWORD *)(v4 + 16) = result;
        goto LABEL_x6EEA;

      case 2:
        if ( *(_DWORD *)(v47 + 9) )
        {
          *(_DWORD *)(v4 + 16) = 78;

LABEL_x6E4E:
          *(_DWORD *)(a1 + 1004) = 0;
          v45 = 0;
          v46 = 0;
          result = smb_send_message(a1, 113, &v45, 3u);
          v8 = 6;
          goto LABEL_x6E6A;
        }

        v13 = *(_QWORD **)a1;
        v14 = *(unsigned __int8 *)(*(_DWORD *)a1 + 777);
        *(_WORD *)(v4 + 14) = *(unsigned __int8 *)(v47 + 42) | (*(unsigned __int8 *)(v47 + 43) << 8);
        v13[24] = 0;
        if ( v14 )
        {
          v15 = v13[4310];
          v13[10] = v15;
          Curl_pgrsSetUploadSize((int)v13, v15);
          v16 = *(_DWORD *)a1;
          v17 = *(_QWORD *)(*(_DWORD *)a1 + 80);
          v18 = *(_QWORD *)(*(_DWORD *)a1 + 112);
          goto LABEL_x6F4E;
        }

        v34 = *(_QWORD *)(v7 + 92);
        v13[10] = v34;
        Curl_pgrsSetDownloadSize((int)v13, v34);
        goto LABEL_x70B6;

      case 3:
        if ( *(_DWORD *)(v47 + 9) )
        {
          v9 = *(_DWORD *)a1;
          *(_DWORD *)(v4 + 16) = 56;
          goto LABEL_x6E9A;
        }

        v27 = Curl_read16_le(v47 + 47);
        v28 = Curl_read16_le(v47 + 49);
        if ( v27 )
        {
          if ( v28 + v27 + 4 > *(_DWORD *)(a1 + 1004) )
          {
            Curl_failf(*(_DWORD *)a1, "Invalid input packet");
            v29 = 56;

LABEL_x7038:
            *(_DWORD *)(v4 + 16) = v29;
            v9 = *(_DWORD *)a1;
            goto LABEL_x6E9A;
          }

          v29 = Curl_client_write((int *)a1, 1, (char *)(v47 + v28 + 4), v27);
          if ( v29 )
          {
            goto LABEL_x7038;
          }

          v40 = *(_DWORD *)a1;
          v41 = *(_QWORD *)(*(_DWORD *)a1 + 112) + (unsigned __int16)v27;
          v42 = *(_QWORD *)(*(_DWORD *)a1 + 192) + (unsigned __int16)v27;
          *(_QWORD *)(v40 + 112) = v41;
          *(_QWORD *)(v40 + 192) = v42;
          Curl_pgrsSetDownloadCounter(v40, v41);
          if ( (v27 & 0x8000) != 0 )
          {
LABEL_x70B6:
            v35 = *(_DWORD **)a1;
            v54 = 0;
            v55 = 0;
            v36 = v35[83];
            v37 = v35[48];
            v38 = v35[49];
            v56 = 0;
            memset(v58, 0, sizeof(v58));
            v57 = 0;
            v59 = 0;
            v39 = *(_WORD *)(v36 + 14);
            *(_DWORD *)(a1 + 1004) = 0;
            LOWORD(v54) = -244;
            v56 = 8388736;
            *(_WORD *)((char *)&v55 + 1) = v39;
            *(_DWORD *)((char *)&v55 + 3) = v37;
            *(_DWORD *)&v58[1] = v38;
            HIBYTE(v55) = 0;
            result = smb_send_message(a1, 46, &v54, 27u);
            v8 = 3;
            goto LABEL_x6E6A;
          }
        }
        else
        {
          Curl_pgrsSetDownloadCounter(*(_DWORD *)a1, *(_QWORD *)(*(_DWORD *)a1 + 112));
        }

        v9 = *(_DWORD *)a1;

LABEL_x6E9A:
        v10 = *(_DWORD *)(v9 + 332);
        v53 = 0;
        *(_DWORD *)(a1 + 1004) = 0;
        v11 = *(_WORD *)(v10 + 14);
        v51 = 0;
        v52 = 0;
        v50 = v11;
        v49 = 3;
        result = smb_send_message(a1, 4, &v49, 9u);
        v8 = 5;

LABEL_x6E6A:
        if ( !result )
        {
          **(_DWORD **)(*(_DWORD *)a1 + 332) = v8;
          return result;
        }

        break;

      case 4:
        if ( *(_DWORD *)(v47 + 9) )
        {
          v9 = *(_DWORD *)a1;
          *(_DWORD *)(v4 + 16) = 25;
          goto LABEL_x6E9A;
        }

        v30 = (unsigned __int16)Curl_read16_le(v47 + 41);
        v31 = *(_DWORD *)a1;
        v32 = *(_QWORD *)(*(_DWORD *)a1 + 112) + v30;
        v33 = *(_QWORD *)(*(_DWORD *)a1 + 192) + v30;
        *(_QWORD *)(v31 + 112) = v32;
        *(_QWORD *)(v31 + 192) = v33;
        Curl_pgrsSetUploadCounter(v31, v32);
        v9 = *(_DWORD *)a1;
        v18 = *(_QWORD *)(*(_DWORD *)a1 + 112);
        v16 = *(_DWORD *)a1;
        v17 = *(_QWORD *)(*(_DWORD *)a1 + 80);
        if ( v18 >= v17 )
        {
          goto LABEL_x6E9A;
        }

LABEL_x6F4E:
        v19 = v17 - v18;
        *(_DWORD *)(a1 + 1004) = 0;
        v20 = *(_DWORD *)(v16 + 332);
        v43 = *(_DWORD *)(v16 + 192);
        v44 = *(_DWORD *)(v16 + 196);
        if ( v19 <= 32766 )
        {
          v23 = v19;
          v21 = v19;
          v22 = v19 + 32;
          v24 = v19 + 1;
        }
        else
        {
          v21 = 32767;
          v22 = -32737;
          v23 = 32767;
          v24 = -32768;
        }

        memset((void *)(v16 + 17821), 0, 68u);
        *(_BYTE *)(v16 + 17857) = 14;
        *(_BYTE *)(v16 + 17858) = -1;
        v25 = *(_WORD *)(v20 + 14);
        *(_DWORD *)(v16 + 17864) = v43;
        *(_DWORD *)(v16 + 17882) = v44;
        *(_WORD *)(v16 + 17862) = v25;
        *(_WORD *)(v16 + 17878) = v23;
        *(_WORD *)(v16 + 17886) = v24;
        *(_BYTE *)(v16 + 17880) = 64;
        *(_BYTE *)(v16 + 17881) = 0;
        smb_format_message((_WORD *)a1, (void *)(v16 + 17821), 47, v22);
        result = Curl_write(a1, 0, *(_DWORD *)a1 + 17821, 68, &v48);
        if ( !result )
        {
          v26 = v48;
          *(_DWORD *)(a1 + 992) = v21;
          if ( v26 != 68 )
          {
            *(_DWORD *)(a1 + 996) = 68;
            *(_DWORD *)(a1 + 1000) = v26;
          }
        }

        v8 = 4;
        goto LABEL_x6E6A;

      case 5:
        goto LABEL_x6E4E;

      case 6:
        result = *(_DWORD *)(v4 + 16);

LABEL_x6EEA:
        *(_DWORD *)(a1 + 1004) = 0;
        v8 = 7;
        *a2 = 1;
        goto LABEL_x6E6A;

      default:
        result = 0;
        *(_DWORD *)(a1 + 1004) = 0;
        return result;
    }
  }

LABEL_x6E36:
  *(_BYTE *)(a1 + 493) = 1;
  return result;
}
