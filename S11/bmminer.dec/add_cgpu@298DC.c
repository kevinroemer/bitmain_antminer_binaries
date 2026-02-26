int __fastcall add_cgpu(_DWORD *a1)
{
  unsigned int v1; // r7
  const char *v2; // r4
  size_t v3; // r0
  bool v4; // cc
  int v5; // r3
  size_t v6; // r8
  int v7; // r0
  unsigned __int8 *v8; // r9
  int v9; // lr
  int v10; // r1
  int v11; // r4
  int v12; // r12
  unsigned int v13; // r7
  unsigned int v14; // r3
  int v15; // r2
  unsigned int v16; // r1
  unsigned int v17; // r3
  int v18; // r2
  unsigned int v19; // r1
  unsigned int v20; // r3
  size_t v21; // r3
  int v22; // r2
  unsigned int v23; // r1
  unsigned int v24; // r5
  int v25; // r3
  unsigned int v26; // r2
  unsigned int v27; // r1
  int v28; // r3
  unsigned int v29; // r6
  _DWORD *v30; // r1
  int v31; // r5
  int v32; // r7
  int v33; // r5
  int v34; // r5
  unsigned int v35; // r8
  int v36; // r7
  size_t v37; // r0
  unsigned int v38; // r3
  int v39; // r5
  unsigned __int8 *v40; // r1
  unsigned __int8 *v41; // r12
  int v42; // r1
  int v43; // lr
  int v44; // r10
  unsigned __int8 *v45; // r2
  int v46; // r9
  unsigned int v47; // lr
  unsigned int v48; // r7
  int v49; // r1
  unsigned int v50; // r5
  unsigned int v51; // r3
  int v52; // r1
  unsigned int v53; // r5
  unsigned int v54; // r3
  unsigned int v55; // r6
  unsigned int v56; // r7
  size_t v57; // r7
  int v58; // r3
  int v59; // r2
  int v60; // r3
  int result; // r0
  int v62; // r3
  int v63; // r0
  int v64; // r2
  unsigned int v65; // r1
  unsigned int v66; // r3
  int v67; // r2
  unsigned int v68; // r1
  unsigned int v69; // r3
  int v70; // r2
  unsigned int v71; // r5
  int v72; // r7
  char *v73; // r6
  int *v74; // r1
  int v75; // r2
  int v76; // r0
  int v77; // r3
  int v78; // r3
  int v79; // r5
  unsigned int v80; // r1
  int v81; // r2
  int v82; // r3
  _DWORD *v83; // r8
  void **v84; // r10
  char *v85; // r3
  unsigned int v86; // r0
  char *v87; // r2
  unsigned int v88; // r11
  int v89; // r2
  _DWORD *v90; // r5
  _DWORD *v91; // r7
  int v92; // r4
  char *v93; // r6
  unsigned int v94; // r0
  int v95; // r3
  bool v96; // zf
  _DWORD *v97; // r3
  unsigned int v98; // r0
  unsigned int v99; // r1
  int v100; // r5
  int v101; // r2
  int v102; // r2
  int v103; // r5
  unsigned int v104; // r2
  unsigned __int8 *v105; // r11
  unsigned int v106; // r10
  void *v107; // r0
  _DWORD *v108; // r8
  void *v109; // r0
  const char *s2; // [sp+Ch] [bp-18h]
  unsigned __int8 *s2a; // [sp+Ch] [bp-18h]
  int v113; // [sp+10h] [bp-14h]
  char *ptr; // [sp+14h] [bp-10h]
  int v115; // [sp+18h] [bp-Ch]

  v1 = -1640531527;
  v2 = *(const char **)(a1[1] + 8);
  s2 = v2;
  v3 = strlen(v2);
  v4 = v3 > 11;
  v5 = -17973521;
  v6 = v3;
  v7 = -1640531527;
  if ( v4 )
  {
    v8 = (unsigned __int8 *)(v2 + 12);
    v106 = v6;
    do
    {
      v9 = *(v8 - 6);
      v106 -= 12;
      v10 = *(v8 - 10);
      v11 = *(v8 - 7);
      v105 = v8;
      v12 = *(v8 - 11);
      v8 += 12;
      v13 = v1 + *(v8 - 20) + (v9 << 16) + (v11 << 8) + (*(v8 - 17) << 24);
      v14 = v5 + *(v8 - 16) + (*(v8 - 14) << 16) + (*(v8 - 15) << 8) + (*(v8 - 13) << 24);
      v15 = (*(v8 - 24) + (v10 << 16) + (v12 << 8) + (*(v8 - 21) << 24) - v13 - v14 + v7) ^ (v14 >> 13);
      v16 = (v13 - v14 - v15) ^ (v15 << 8);
      v17 = (v14 - v15 - v16) ^ (v16 >> 13);
      v18 = (v15 - v16 - v17) ^ (v17 >> 12);
      v19 = (v16 - v17 - v18) ^ (v18 << 16);
      v20 = (v17 - v18 - v19) ^ (v19 >> 5);
      v7 = (v18 - v19 - v20) ^ (v20 >> 3);
      v1 = (v19 - v20 - v7) ^ (v7 << 10);
      v5 = (v20 - v7 - v1) ^ (v1 >> 15);
    }
    while ( v106 > 11 );
  }
  else
  {
    v105 = (unsigned __int8 *)v2;
    v106 = v6;
  }

  v21 = v5 + v6;
  switch ( v106 )
  {
    case 1u:
      goto LABEL_x9A58;

    case 2u:
      goto LABEL_x9A50;

    case 3u:
      goto LABEL_x9A48;

    case 4u:
      goto LABEL_x9A40;

    case 5u:
      goto LABEL_x9A3A;

    case 6u:
      goto LABEL_x9A32;

    case 7u:
      goto LABEL_x9A2A;

    case 8u:
      goto LABEL_x9A22;

    case 9u:
      goto LABEL_x9A1A;

    case 10u:
      goto LABEL_x9A12;

    case 11u:
      v21 += v105[10] << 24;

LABEL_x9A12:
      v21 += v105[9] << 16;

LABEL_x9A1A:
      v21 += v105[8] << 8;

LABEL_x9A22:
      v1 += v105[7] << 24;

LABEL_x9A2A:
      v1 += v105[6] << 16;

LABEL_x9A32:
      v1 += v105[5] << 8;

LABEL_x9A3A:
      v1 += v105[4];

LABEL_x9A40:
      v7 += v105[3] << 24;

LABEL_x9A48:
      v7 += v105[2] << 16;

LABEL_x9A50:
      v7 += v105[1] << 8;

LABEL_x9A58:
      v7 += *v105;
      break;

    default:
      break;
  }

  v22 = (v7 - v1 - v21) ^ (v21 >> 13);
  v23 = (v1 - v21 - v22) ^ (v22 << 8);
  v24 = (v21 - v22 - v23) ^ (v23 >> 13);
  v25 = (v22 - v23 - v24) ^ (v24 >> 12);
  v26 = (v23 - v24 - v25) ^ (v25 << 16);
  v27 = (v24 - v25 - v26) ^ (v26 >> 5);
  v28 = (v25 - v26 - v27) ^ (v27 >> 3);
  v29 = (v27 - v28 - ((v26 - v27 - v28) ^ (v28 << 10))) ^ (((v26 - v27 - v28) ^ (v28 << 10)) >> 15);
  if ( !devids_15749 )
  {
    goto LABEL_x9AE6;
  }

  v30 = *(_DWORD **)(devids_15749 + 8);
  v31 = *(_DWORD *)(*v30 + 12 * ((v30[1] - 1) & v29));
  if ( !v31 || (v32 = -v30[5], (v33 = v31 - v30[5]) == 0) )
  {
LABEL_x9AE6:
    v35 = cgmalloc(40, "cgminer.c", "add_cgpu", 11172);
    s2a = (unsigned __int8 *)v35;
    cg_memcpy(v35, *(_DWORD *)(a1[1] + 8), 4, "cgminer.c", "add_cgpu", 11173);
    *(_DWORD *)(v35 + 4) = 0;
    a1[2] = 0;
    v36 = -17973521;
    v37 = strlen((const char *)v35);
    v38 = -1640531527;
    if ( v37 <= 11 )
    {
      v35 = v37;
    }

    v39 = -1640531527;
    if ( v37 > 11 )
    {
      v41 = s2a + 12;
      v35 = v37;
      do
      {
        v42 = *(v41 - 6);
        v35 -= 12;
        v43 = *(v41 - 7);
        v44 = *(v41 - 2);
        v45 = v41;
        v46 = *(v41 - 10);
        v41 += 12;
        v47 = *(v41 - 20) + (v42 << 16) + (v43 << 8) + (*(v41 - 17) << 24) + v38;
        v48 = v36 + (v44 << 16) + (*(v41 - 15) << 8) + *(v41 - 16) + (*(v41 - 13) << 24);
        v49 = (*(v41 - 24) + (v46 << 16) + (*(v41 - 23) << 8) + (*(v41 - 21) << 24) - v47 - v48 + v39) ^ (v48 >> 13);
        v50 = (v47 - v48 - v49) ^ (v49 << 8);
        v51 = (v48 - v49 - v50) ^ (v50 >> 13);
        v52 = (v49 - v50 - v51) ^ (v51 >> 12);
        v53 = (v50 - v51 - v52) ^ (v52 << 16);
        v54 = (v51 - v52 - v53) ^ (v53 >> 5);
        v55 = v53 - v54;
        v39 = (v52 - v53 - v54) ^ (v54 >> 3);
        v56 = v54 - v39;
        v38 = (v55 - v39) ^ (v39 << 10);
        v36 = (v56 - v38) ^ (v38 >> 15);
      }
      while ( v35 > 11 );

      v40 = v45;
    }
    else
    {
      v40 = s2a;
    }

    v57 = v36 + v37;
    switch ( v35 )
    {
      case 1u:
        goto LABEL_x9D96;

      case 2u:
        goto LABEL_x9D90;

      case 3u:
        goto LABEL_x9D8A;

      case 4u:
        goto LABEL_x9D84;

      case 5u:
        goto LABEL_x9D80;

      case 6u:
        goto LABEL_x9D7A;

      case 7u:
        goto LABEL_x9D74;

      case 8u:
        goto LABEL_x9D6E;

      case 9u:
        goto LABEL_x9D68;

      case 10u:
        goto LABEL_x9D62;

      case 11u:
        v57 += v40[10] << 24;

LABEL_x9D62:
        v57 += v40[9] << 16;

LABEL_x9D68:
        v57 += v40[8] << 8;

LABEL_x9D6E:
        v38 += v40[7] << 24;

LABEL_x9D74:
        v38 += v40[6] << 16;

LABEL_x9D7A:
        v38 += v40[5] << 8;

LABEL_x9D80:
        v38 += v40[4];

LABEL_x9D84:
        v39 += v40[3] << 24;

LABEL_x9D8A:
        v39 += v40[2] << 16;

LABEL_x9D90:
        v39 += v40[1] << 8;

LABEL_x9D96:
        v39 += *v40;
        break;

      default:
        break;
    }

    v64 = (v39 - v38 - v57) ^ (v57 >> 13);
    *((_DWORD *)s2a + 7) = s2a;
    v65 = (v38 - v57 - v64) ^ (v64 << 8);
    v66 = (v57 - v64 - v65) ^ (v65 >> 13);
    v67 = (v64 - v65 - v66) ^ (v66 >> 12);
    v68 = (v65 - v66 - v67) ^ (v67 << 16);
    v69 = (v66 - v67 - v68) ^ (v68 >> 5);
    v70 = (v67 - v68 - v69) ^ (v69 >> 3);
    v71 = (v69 - v70 - ((v68 - v69 - v70) ^ (v70 << 10))) ^ (((v68 - v69 - v70) ^ (v70 << 10)) >> 15);
    *((_DWORD *)s2a + 9) = v71;
    v72 = devids_15749;
    *((_DWORD *)s2a + 8) = strlen((const char *)s2a);
    if ( v72 )
    {
      *((_DWORD *)s2a + 2) = *(_DWORD *)(v72 + 8);
      v73 = (char *)(s2a + 8);
      v74 = *(int **)(v72 + 8);
      *((_DWORD *)s2a + 4) = 0;
      v75 = v74[4];
      *((_DWORD *)s2a + 3) = v75 - v74[5];
      *(_DWORD *)(v75 + 8) = s2a;
      v74[4] = (int)(s2a + 8);
    }
    else
    {
      *((_DWORD *)s2a + 4) = 0;
      *((_DWORD *)s2a + 3) = 0;
      devids_15749 = (int)s2a;
      v107 = malloc(44u);
      *((_DWORD *)s2a + 2) = v107;
      if ( !v107 )
      {
        goto LABEL_x9FFC;
      }

      memset(v107, 0, 44u);
      v73 = (char *)(s2a + 8);
      v108 = *((_DWORD **)s2a + 2);
      v108[4] = s2a + 8;
      v108[1] = 32;
      v108[2] = 5;
      v108[5] = 8;
      v109 = malloc(384u);
      *v108 = v109;
      if ( !v109 )
      {
        goto LABEL_x9FFC;
      }

      memset(v109, 0, 384u);
      v74 = *((int **)s2a + 2);
      v74[10] = -1609490463;
    }

    v76 = *v74;
    v77 = 3 * ((v74[1] - 1) & v71);
    ++v74[3];
    v78 = 4 * v77;
    v79 = *(_DWORD *)(v76 + v78);
    v80 = *(_DWORD *)(v76 + v78 + 4) + 1;
    *(_DWORD *)(v76 + v78 + 4) = v80;
    *((_DWORD *)s2a + 6) = v79;
    *((_DWORD *)s2a + 5) = 0;
    if ( v79 )
    {
      *(_DWORD *)(v79 + 12) = v73;
    }

    v81 = *(_DWORD *)(v76 + v78 + 8);
    *(_DWORD *)(v76 + v78) = v73;
    if ( v80 < 10 * (v81 + 1) )
    {
      goto LABEL_x9C70;
    }

    v82 = *((_DWORD *)s2a + 2);
    if ( *(_DWORD *)(v82 + 36) == 1 )
    {
      goto LABEL_x9C70;
    }

    v83 = calloc(24 * *(_DWORD *)(v82 + 4), 1u);
    if ( v83 )
    {
      v84 = *((void ***)s2a + 2);
      v85 = (char *)v84[1];
      v86 = (unsigned int)v84[3];
      v87 = (char *)v84[2];
      v84[7] = nullptr;
      v88 = v86 >> ((_BYTE)v87 + 1);
      v89 = 2 * (_DWORD)v85 - 1;
      if ( (v86 & v89) != 0 )
      {
        ++v88;
      }

      v84[6] = (void *)v88;
      if ( v85 )
      {
        v113 = 0;
        ptr = (char *)*v84;
        v115 = 12 * (_DWORD)v85;
        do
        {
          v90 = *(_DWORD **)&ptr[v113];
          if ( v90 )
          {
            do
            {
              v91 = (_DWORD *)v90[4];
              v92 = 3 * (v89 & v90[7]);
              v93 = (char *)&v83[3 * (v89 & v90[7])];
              v94 = *((_DWORD *)v93 + 1) + 1;
              *((_DWORD *)v93 + 1) = v94;
              if ( v88 < v94 )
              {
                v84[7] = (char *)v84[7] + 1;
                *((_DWORD *)v93 + 2) = v94 / v88;
              }

              v95 = v83[v92];
              v90[3] = 0;
              v90[4] = v95;
              if ( v95 )
              {
                *(_DWORD *)(v95 + 12) = v90;
              }

              v83[v92] = v90;
              v90 = v91;
            }
            while ( v91 );
          }

          v96 = v115 == v113 + 12;
          v113 += 12;
        }
        while ( !v96 );

        free(ptr);
      }
      else
      {
        free(*v84);
      }

      v97 = *((_DWORD **)s2a + 2);
      v98 = v97[3];
      v99 = v97[7];
      v100 = v97[1];
      v101 = v97[2];
      *v97 = v83;
      v102 = v101 + 1;
      v103 = 2 * v100;
      v97[2] = v102;
      if ( v99 <= v98 >> 1 )
      {
        v102 = 0;
      }

      v97[1] = v103;
      if ( v99 > v98 >> 1 )
      {
        v104 = v97[8] + 1;
        v97[8] = v104;
        if ( v104 > 1 )
        {
          v97[9] = 1;
        }
      }
      else
      {
        v97[8] = v102;
      }

      goto LABEL_x9C70;
    }

LABEL_x9FFC:
    exit(-1);
  }

  while ( v29 != *(_DWORD *)(v33 + 36) || v6 != *(_DWORD *)(v33 + 32) || memcmp(*(const void **)(v33 + 28), s2, v6) )
  {
    v34 = *(_DWORD *)(v33 + 24);
    if ( v34 )
    {
      v33 = v34 + v32;
      if ( v33 )
      {
        continue;
      }
    }

    goto LABEL_x9AE6;
  }

  v58 = *(_DWORD *)(v33 + 4) + 1;
  *(_DWORD *)(v33 + 4) = v58;
  a1[2] = v58;

LABEL_x9C70:
  if ( pthread_rwlock_wrlock(&devices_lock) )
  {
    wr_lock_part_54_constprop_73("add_cgpu", 11178);
  }

  devices = cgrealloc(devices, 4 * (new_devices + total_devices + 2), "cgminer.c", "add_cgpu", 11179);
  if ( pthread_rwlock_unlock(&devices_lock) )
  {
    rw_unlock_part_40_constprop_79("add_cgpu", 11180);
  }

  selective_yield();
  if ( pthread_mutex_lock(&stats_lock) )
  {
    mutex_lock_part_47_constprop_75("add_cgpu", 11182);
  }

  a1[58] = time(nullptr);
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    mutex_unlock_noyield_part_48_constprop_77("add_cgpu", 11184);
  }

  selective_yield();
  if ( hotplug_mode )
  {
    v60 = total_devices;
    v63 = new_devices + total_devices;
    ++new_devices;
    *(_DWORD *)(devices + 4 * v63) = a1;
  }
  else
  {
    v59 = total_devices;
    v60 = ++total_devices;
    *(_DWORD *)(devices + 4 * v59) = a1;
  }

  result = 1;
  v62 = v60 - zombie_devs;
  if ( v62 > most_devices )
  {
    most_devices = v62;
  }

  return result;
}
