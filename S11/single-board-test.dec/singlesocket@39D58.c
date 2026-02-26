void __fastcall singlesocket(int a1, int a2, int a3)
{
  int v5; // r4
  int v6; // r8
  int v7; // r10
  int v8; // r1
  int v9; // r0
  _DWORD *v10; // r6
  int v11; // r5
  void (__fastcall *v12)(_DWORD *, int, int, _DWORD, _DWORD); // r12
  _DWORD *v13; // r5
  size_t v14; // r10
  _DWORD *v15; // r7
  int v16; // r11
  int v17; // r6
  _DWORD *v18; // r2
  int v19; // r3
  int v20; // t1
  _DWORD *v21; // r0
  _DWORD *v22; // r3
  int v23; // r2
  int v24; // r1
  int v25; // r0
  int v26; // r1
  void (__fastcall *v27)(_DWORD *, int, int, _DWORD, _DWORD); // r12
  _DWORD *v28; // r0
  int v29; // r7
  int **v30; // r1
  int v31; // r1
  int v32; // r0
  int *v33; // r2
  int v34; // r2
  int v35; // [sp+8h] [bp-20h]
  int v36; // [sp+Ch] [bp-1Ch]
  int v37; // [sp+Ch] [bp-1Ch]
  _DWORD *v38; // [sp+10h] [bp-18h]
  _DWORD *v39; // [sp+10h] [bp-18h]
  int *v40; // [sp+14h] [bp-14h]
  int v41; // [sp+18h] [bp-10h]
  _DWORD *v42; // [sp+1Ch] [bp-Ch]
  int v43; // [sp+24h] [bp-4h] BYREF
  int v44; // [sp+28h] [bp+0h] BYREF
  _DWORD src[7]; // [sp+2Ch] [bp+4h] BYREF

  v41 = a1 + 72;
  memset(src, 255, 20);
  v5 = 0;
  v40 = &v44;
  v6 = multi_getsock_constprop_6(a2, src, a3, -1);
  v42 = (_DWORD *)a2;
  while ( 1 )
  {
    v7 = 1 << (v5 + 16);
    if ( ((v7 | (1 << v5)) & v6) == 0 )
    {
      break;
    }

    v8 = v40[1];
    ++v40;
    v35 = v8;
    v9 = sh_getentry(v41, v8);
    v10 = (_DWORD *)v9;
    v11 = ((1 << v5) & v6) != 0;
    if ( (v7 & v6) != 0 )
    {
      v11 |= 2u;
    }

    if ( !v9 )
    {
      v43 = v35;
      v10 = (_DWORD *)sh_getentry(v41, v35);
      if ( !v10 )
      {
        v28 = Curl_ccalloc(1u, 16u);
        v10 = v28;
        if ( !v28 )
        {
          return;
        }

        v29 = v43;
        *v28 = v42;
        v28[2] = v29;
        if ( !Curl_hash_add(v41, &v43, 4, v28) )
        {
          Curl_cfree(v10);
          return;
        }
      }

LABEL_xDD6:
      v12 = *(void (__fastcall **)(_DWORD *, int, int, _DWORD, _DWORD))(a1 + 28);
      if ( v12 )
      {
        v12(v42, v35, v11, *(_DWORD *)(a1 + 32), v10[3]);
      }

      v10[1] = v11;
      goto LABEL_xDF2;
    }

    if ( *(_DWORD *)(v9 + 4) != v11 )
    {
      goto LABEL_xDD6;
    }

LABEL_xDF2:
    if ( ++v5 == 5 )
    {
      v13 = v42;
      v14 = 20;
      goto LABEL_xDFE;
    }
  }

  v13 = v42;
  v14 = 4 * v5;

LABEL_xDFE:
  if ( (int)v13[13] > 0 )
  {
    v15 = v13;
    v16 = 0;
    while ( 1 )
    {
      v17 = v15[8];
      if ( v5 )
      {
        if ( src[0] == v17 )
        {
LABEL_xE88:
          v17 = -1;
        }
        else
        {
          v18 = src;
          v19 = 0;
          while ( ++v19 != v5 )
          {
            v20 = v18[1];
            ++v18;
            if ( v20 == v17 )
            {
              goto LABEL_xE88;
            }
          }
        }
      }

      v21 = (_DWORD *)sh_getentry(a1 + 72, v17);
      v22 = v21;
      if ( !v21 )
      {
        goto LABEL_xE68;
      }

      v23 = v13[2];
      if ( !v23 )
      {
        break;
      }

      v24 = *(_DWORD *)(v23 + 604);
      if ( v24 && *(_DWORD *)(v24 + 12) > 1u )
      {
        if ( (_DWORD *)*v21 == v13 )
        {
          v36 = v13[2];
          v38 = v21;
          v25 = Curl_recvpipe_head(v13, v36);
          v23 = v36;
          v22 = v38;
          v30 = *(int ***)(v36 + 604);
          if ( v25 )
          {
            v25 = 0;
            v31 = *(_DWORD *)(*v30)[2];
          }
          else
          {
            v31 = **v30;
          }

          *v38 = v31;
        }
        else
        {
          v25 = 0;
        }
      }
      else
      {
        v25 = 1;
      }

      v26 = *(_DWORD *)(v23 + 600);
      if ( v26 && *(_DWORD *)(v26 + 12) > 1u )
      {
        if ( (_DWORD *)*v22 == v13 )
        {
          v37 = v23;
          v39 = v22;
          v32 = Curl_sendpipe_head(v13, v23);
          v33 = **(int ***)(v37 + 600);
          if ( v32 )
          {
            v34 = *(_DWORD *)v33[2];
          }
          else
          {
            v34 = *v33;
          }

          *v39 = v34;
        }
      }

      else if ( v25 )
      {
        break;
      }

LABEL_xE68:
      ++v16;
      ++v15;
      if ( v13[13] <= v16 )
      {
        goto LABEL_xE74;
      }
    }

    v27 = *(void (__fastcall **)(_DWORD *, int, int, _DWORD, _DWORD))(a1 + 28);
    if ( v27 )
    {
      v27(v13, v17, 4, *(_DWORD *)(a1 + 32), v22[3]);
    }

    v44 = v17;
    Curl_hash_delete(a1 + 72, &v44, 4);
    goto LABEL_xE68;
  }

LABEL_xE74:
  memcpy(v13 + 8, src, v14);
  v13[13] = v5;
}
