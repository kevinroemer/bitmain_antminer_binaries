bool __fastcall add_cgpu(cgpu_info *cgpu)
{
  unsigned int v1; // r5
  int v2; // r7
  char *name; // r8
  int v4; // r4
  size_t v5; // r9
  unsigned __int8 *v6; // r3
  unsigned int i; // r6
  int v8; // r0
  int v9; // r12
  int v10; // r10
  int v11; // lr
  int v12; // r1
  unsigned int v13; // r2
  unsigned int v14; // r5
  int v15; // r4
  unsigned int v16; // r1
  unsigned int v17; // r2
  int v18; // r4
  unsigned int v19; // r1
  unsigned int v20; // r2
  size_t v21; // r7
  int v22; // r1
  unsigned int v23; // r2
  unsigned int v24; // r3
  int v25; // r1
  unsigned int v26; // r2
  unsigned int v27; // r3
  int v28; // r1
  unsigned int v29; // r5
  UT_hash_table *v30; // r6
  UT_hash_handle *v31; // r4
  unsigned int keylen; // r3
  int v33; // r4
  size_t v34; // r0
  unsigned int v35; // r2
  unsigned __int8 *v36; // r3
  int v37; // r1
  unsigned int j; // r5
  int v39; // r9
  int v40; // r7
  int v41; // lr
  int v42; // r6
  int v43; // r12
  unsigned int v44; // r6
  unsigned int v45; // r2
  int v46; // r1
  unsigned int v47; // r4
  unsigned int v48; // r2
  int v49; // r1
  unsigned int v50; // r4
  unsigned int v51; // r2
  unsigned int v52; // r6
  unsigned int v53; // r4
  size_t v54; // r4
  int v55; // r3
  const char *v56; // r2
  int v57; // r3
  const char *v58; // r2
  int v59; // r3
  const char *v60; // r2
  int v61; // r3
  const char *v62; // r2
  int v63; // r3
  int v64; // r3
  int v65; // r0
  int v66; // r3
  int v68; // r1
  unsigned int v69; // r2
  unsigned int v70; // r3
  int v71; // r1
  unsigned int v72; // r2
  unsigned int v73; // r3
  int v74; // r1
  unsigned int v75; // r6
  _cgpu_devid_counter *v76; // r4
  UT_hash_handle *p_hh; // r5
  UT_hash_table *tbl; // r2
  UT_hash_handle *tail; // r0
  UT_hash_table *v80; // r3
  ptrdiff_t hho; // r1
  UT_hash_bucket *buckets; // r0
  int v83; // r6
  UT_hash_handle *hh_head; // r4
  unsigned int v85; // r1
  unsigned int expand_mult; // r2
  UT_hash_table *v87; // r3
  size_t v88; // r4
  UT_hash_bucket *v89; // r0
  UT_hash_bucket *v90; // r7
  UT_hash_table *v91; // r10
  unsigned int num_buckets; // r3
  unsigned int num_items; // r4
  unsigned int log2_num_buckets; // r2
  unsigned int v95; // r5
  int v96; // r2
  unsigned int v97; // r9
  UT_hash_bucket *v98; // r4
  unsigned int v99; // r3
  UT_hash_table *v100; // r9
  unsigned int v101; // r10
  UT_hash_handle *v102; // r4
  UT_hash_handle *hh_next; // r8
  int v104; // r5
  UT_hash_bucket *v105; // r6
  unsigned int v106; // r0
  UT_hash_handle *v107; // r3
  UT_hash_table *v108; // r3
  unsigned int nonideal_items; // r2
  unsigned int v110; // r1
  unsigned int v111; // r4
  unsigned int v112; // r0
  bool v113; // cc
  int v114; // r4
  unsigned int v115; // r0
  unsigned int v116; // r2
  UT_hash_table *v117; // r0
  UT_hash_table *v118; // r7
  UT_hash_bucket *v119; // r0
  _cgpu_devid_counter *d; // [sp+10h] [bp-14h]
  unsigned int v122; // [sp+14h] [bp-10h]
  UT_hash_bucket *ptr; // [sp+18h] [bp-Ch]
  int v124; // [sp+1Ch] [bp-8h]

  v1 = -1640531527;
  v2 = -17973521;
  name = cgpu->drv->name;
  v4 = -1640531527;
  v5 = strlen(name);
  v6 = (unsigned __int8 *)name;
  for ( i = v5; i > 11; v2 = (v20 - v4 - v1) ^ (v1 >> 15) )
  {
    i -= 12;
    v8 = (v6[6] << 16) + (v6[5] << 8);
    v9 = v6[3];
    v10 = v6[4];
    v11 = v6[7];
    v12 = (v6[2] << 16) + (v6[1] << 8) + *v6;
    v13 = (v6[10] << 16) + (v6[9] << 8) + v6[8] + (v6[11] << 24) + v2;
    v6 += 12;
    v14 = v1 + v8 + v10 + (v11 << 24);
    v15 = (v4 + v12 + (v9 << 24) - v13 - v14) ^ (v13 >> 13);
    v16 = (v14 - v13 - v15) ^ (v15 << 8);
    v17 = (v13 - v15 - v16) ^ (v16 >> 13);
    v18 = (v15 - v16 - v17) ^ (v17 >> 12);
    v19 = (v16 - v17 - v18) ^ (v18 << 16);
    v20 = (v17 - v18 - v19) ^ (v19 >> 5);
    v4 = (v18 - v19 - v20) ^ (v20 >> 3);
    v1 = (v19 - v20 - v4) ^ (v4 << 10);
  }

  v21 = v2 + v5;
  switch ( i )
  {
    case 1u:
      goto LABEL_x9DCE;

    case 2u:
      goto LABEL_x9DC8;

    case 3u:
      goto LABEL_x9DC2;

    case 4u:
      goto LABEL_x9DBC;

    case 5u:
      goto LABEL_x9DB8;

    case 6u:
      goto LABEL_x9DB2;

    case 7u:
      goto LABEL_x9DAC;

    case 8u:
      goto LABEL_x9DA6;

    case 9u:
      goto LABEL_x9DA0;

    case 10u:
      goto LABEL_x9D9A;

    case 11u:
      v21 += v6[10] << 24;

LABEL_x9D9A:
      v21 += v6[9] << 16;

LABEL_x9DA0:
      v21 += v6[8] << 8;

LABEL_x9DA6:
      v1 += v6[7] << 24;

LABEL_x9DAC:
      v1 += v6[6] << 16;

LABEL_x9DB2:
      v1 += v6[5] << 8;

LABEL_x9DB8:
      v1 += v6[4];

LABEL_x9DBC:
      v4 += v6[3] << 24;

LABEL_x9DC2:
      v4 += v6[2] << 16;

LABEL_x9DC8:
      v4 += v6[1] << 8;

LABEL_x9DCE:
      v4 += *v6;
      break;

    default:
      break;
  }

  v22 = (v4 - v1 - v21) ^ (v21 >> 13);
  v23 = (v1 - v21 - v22) ^ (v22 << 8);
  v24 = (v21 - v22 - v23) ^ (v23 >> 13);
  v25 = (v22 - v23 - v24) ^ (v24 >> 12);
  v26 = (v23 - v24 - v25) ^ (v25 << 16);
  v27 = (v24 - v25 - v26) ^ (v26 >> 5);
  v28 = (v25 - v26 - v27) ^ (v27 >> 3);
  v29 = (v27 - v28 - ((v26 - v27 - v28) ^ (v28 << 10))) ^ (((v26 - v27 - v28) ^ (v28 << 10)) >> 15);
  if ( !devids_15281 )
  {
LABEL_x9E4E:
    d = (_cgpu_devid_counter *)cgmalloc(40u, "cgminer.c", &_func___15270.__size[16], 11136);
    v33 = -17973521;
    cg_memcpy(d, cgpu->drv->name, 4u, "cgminer.c", &_func___15270.__size[16], 11137);
    d->lastid = 0;
    cgpu->device_id = 0;
    v34 = strlen(d->name);
    v35 = -1640531527;
    v36 = (unsigned __int8 *)d;
    v37 = -1640531527;
    for ( j = v34; j > 11; v33 = (v53 - v35) ^ (v35 >> 15) )
    {
      j -= 12;
      v39 = (v36[6] << 16) + (v36[5] << 8);
      v40 = v36[4];
      v41 = v36[7];
      v42 = v36[8] + (v36[10] << 16) + (v36[9] << 8) + (v36[11] << 24);
      v43 = (v36[2] << 16) + (v36[1] << 8) + *v36 + (v36[3] << 24);
      v36 += 12;
      v44 = v42 + v33;
      v45 = v35 + v40 + v39 + (v41 << 24);
      v46 = (v37 + v43 - v44 - v45) ^ (v44 >> 13);
      v47 = (v45 - v44 - v46) ^ (v46 << 8);
      v48 = (v44 - v46 - v47) ^ (v47 >> 13);
      v49 = (v46 - v47 - v48) ^ (v48 >> 12);
      v50 = (v47 - v48 - v49) ^ (v49 << 16);
      v51 = (v48 - v49 - v50) ^ (v50 >> 5);
      v37 = (v49 - v50 - v51) ^ (v51 >> 3);
      v52 = v50 - v51 - v37;
      v53 = v51 - v37;
      v35 = v52 ^ (v37 << 10);
    }

    v54 = v33 + v34;
    switch ( j )
    {
      case 1u:
        goto LABEL_xA0B2;

      case 2u:
        goto LABEL_xA0AC;

      case 3u:
        goto LABEL_xA0A6;

      case 4u:
        goto LABEL_xA0A0;

      case 5u:
        goto LABEL_xA09C;

      case 6u:
        goto LABEL_xA096;

      case 7u:
        goto LABEL_xA090;

      case 8u:
        goto LABEL_xA08A;

      case 9u:
        goto LABEL_xA084;

      case 10u:
        goto LABEL_xA07E;

      case 11u:
        v54 += v36[10] << 24;

LABEL_xA07E:
        v54 += v36[9] << 16;

LABEL_xA084:
        v54 += v36[8] << 8;

LABEL_xA08A:
        v35 += v36[7] << 24;

LABEL_xA090:
        v35 += v36[6] << 16;

LABEL_xA096:
        v35 += v36[5] << 8;

LABEL_xA09C:
        v35 += v36[4];

LABEL_xA0A0:
        v37 += v36[3] << 24;

LABEL_xA0A6:
        v37 += v36[2] << 16;

LABEL_xA0AC:
        v37 += v36[1] << 8;

LABEL_xA0B2:
        v37 += *v36;
        break;

      default:
        break;
    }

    v68 = (v37 - v35 - v54) ^ (v54 >> 13);
    v69 = (v35 - v54 - v68) ^ (v68 << 8);
    d->hh.key = d;
    v70 = (v54 - v68 - v69) ^ (v69 >> 13);
    v71 = (v68 - v69 - v70) ^ (v70 >> 12);
    v72 = (v69 - v70 - v71) ^ (v71 << 16);
    v73 = (v70 - v71 - v72) ^ (v72 >> 5);
    v74 = (v71 - v72 - v73) ^ (v73 >> 3);
    v75 = (v73 - v74 - ((v72 - v73 - v74) ^ (v74 << 10))) ^ (((v72 - v73 - v74) ^ (v74 << 10)) >> 15);
    d->hh.hashv = v75;
    v76 = devids_15281;
    d->hh.keylen = strlen(d->name);
    if ( v76 )
    {
      d->hh.tbl = v76->hh.tbl;
      p_hh = &d->hh;
      d->hh.next = nullptr;
      tbl = v76->hh.tbl;
      tail = tbl->tail;
      v80 = tbl;
      hho = tbl->hho;
      tail->next = d;
      d->hh.prev = (char *)tail - hho;
      tbl->tail = &d->hh;
    }
    else
    {
      d->hh.next = nullptr;
      d->hh.prev = nullptr;
      devids_15281 = d;
      v117 = (UT_hash_table *)malloc(44u);
      d->hh.tbl = v117;
      if ( !v117 )
      {
        goto LABEL_xA320;
      }

      v117->buckets = nullptr;
      v117->num_buckets = 0;
      v117->log2_num_buckets = 0;
      v117->num_items = 0;
      v117->tail = nullptr;
      v117->hho = 0;
      v117->ideal_chain_maxlen = 0;
      v117->nonideal_items = 0;
      v117->ineff_expands = 0;
      v117->noexpand = 0;
      v117->signature = 0;
      p_hh = &d->hh;
      v118 = d->hh.tbl;
      v118->tail = &d->hh;
      v118->num_buckets = 32;
      v118->log2_num_buckets = 5;
      v118->hho = 8;
      v119 = (UT_hash_bucket *)malloc(384u);
      v118->buckets = v119;
      if ( !v119 )
      {
        goto LABEL_xA320;
      }

      memset(v119, 0, 384u);
      v80 = d->hh.tbl;
      v80->signature = -1609490463;
    }

    buckets = v80->buckets;
    v83 = v75 & (v80->num_buckets - 1);
    ++v80->num_items;
    hh_head = buckets[v83].hh_head;
    v85 = buckets[v83].count + 1;
    buckets[v83].count = v85;
    d->hh.hh_next = hh_head;
    d->hh.hh_prev = nullptr;
    if ( hh_head )
    {
      hh_head->hh_prev = p_hh;
    }

    expand_mult = buckets[v83].expand_mult;
    buckets[v83].hh_head = p_hh;
    if ( v85 < 10 * (expand_mult + 1) )
    {
      goto LABEL_x9FA6;
    }

    v87 = d->hh.tbl;
    if ( v87->noexpand == 1 )
    {
      goto LABEL_x9FA6;
    }

    v88 = 24 * v87->num_buckets;
    v89 = (UT_hash_bucket *)malloc(v88);
    v90 = v89;
    if ( v89 )
    {
      memset(v89, 0, v88);
      v91 = d->hh.tbl;
      num_buckets = v91->num_buckets;
      num_items = v91->num_items;
      log2_num_buckets = v91->log2_num_buckets;
      v91->nonideal_items = 0;
      v95 = num_items >> (log2_num_buckets + 1);
      v96 = 2 * num_buckets - 1;
      if ( (num_items & v96) != 0 )
      {
        v97 = v95 + 1;
      }
      else
      {
        v97 = v95;
      }

      v91->ideal_chain_maxlen = v97;
      if ( num_buckets )
      {
        v98 = v91->buckets;
        v122 = 0;
        v124 = 12 * num_buckets;
        v99 = v97;
        v100 = v91;
        v101 = v99;
        ptr = v98;
        do
        {
          v102 = ptr[v122 / 12].hh_head;
          if ( v102 )
          {
            do
            {
              hh_next = v102->hh_next;
              v104 = v102->hashv & v96;
              v105 = &v90[v102->hashv & v96];
              v106 = v105->count + 1;
              v105->count = v106;
              if ( v101 < v106 )
              {
                ++v100->nonideal_items;
                v105->expand_mult = v106 / v101;
              }

              v107 = v90[v104].hh_head;
              v102->hh_prev = nullptr;
              v102->hh_next = v107;
              if ( v107 )
              {
                v107->hh_prev = v102;
              }

              v90[v104].hh_head = v102;
              v102 = hh_next;
            }
            while ( hh_next );
          }

          v122 += 12;
        }
        while ( v122 != v124 );

        free(ptr);
      }
      else
      {
        free(v91->buckets);
      }

      v108 = d->hh.tbl;
      nonideal_items = v108->nonideal_items;
      v110 = v108->num_items;
      v111 = v108->num_buckets;
      v112 = v108->log2_num_buckets;
      v108->buckets = v90;
      v113 = nonideal_items > v110 >> 1;
      v114 = 2 * v111;
      v115 = v112 + 1;
      if ( nonideal_items <= v110 >> 1 )
      {
        nonideal_items = 0;
      }

      v108->log2_num_buckets = v115;
      v108->num_buckets = v114;
      if ( v113 )
      {
        v116 = v108->ineff_expands + 1;
        v108->ineff_expands = v116;
        if ( v116 > 1 )
        {
          v108->noexpand = 1;
        }
      }
      else
      {
        v108->ineff_expands = nonideal_items;
      }

      goto LABEL_x9FA6;
    }

LABEL_xA320:
    exit(-1);
  }

  v30 = devids_15281->hh.tbl;
  v31 = v30->buckets[(v30->num_buckets - 1) & v29].hh_head;
  if ( v31 )
  {
    v31 = (UT_hash_handle *)((char *)v31 - v30->hho);
  }

  while ( 1 )
  {
    if ( !v31 )
    {
      goto LABEL_x9E4E;
    }

    if ( v31[1].prev == (void *)v29 && (UT_hash_table *)v5 == v31[1].tbl && !memcmp((const void *)v31->hashv, name, v5) )
    {
      break;
    }

    keylen = v31->keylen;
    if ( !keylen )
    {
      goto LABEL_x9E4E;
    }

    v31 = (UT_hash_handle *)(keylen - v30->hho);
  }

  v55 = (int)v31->prev + 1;
  v31->prev = (void *)v55;
  cgpu->device_id = v55;

LABEL_x9FA6:
  if ( pthread_rwlock_wrlock(&devices_lock) )
  {
    wr_lock_0((pthread_rwlock_t *)(&_func___15270.__align + 4), (const char *)11142, v56, v57);
  }

  devices = (cgpu_info **)cgrealloc(
                            devices,
                            4 * (total_devices + new_devices + 2),
                            "cgminer.c",
                            &_func___15270.__size[16],
                            11143);
  if ( pthread_rwlock_unlock(&devices_lock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___15270.__align + 4), (const char *)11144, v58, v59);
  }

  selective_yield();
  if ( pthread_mutex_lock(&stats_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___15270.__align + 4), (const char *)11146, v60, v61);
  }

  cgpu->last_device_valid_work = time(nullptr);
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___15270.__align + 4), (const char *)11148, v62, v63);
  }

  selective_yield();
  if ( hotplug_mode )
  {
    v64 = total_devices;
    v65 = new_devices + total_devices;
    ++new_devices;
    devices[v65] = cgpu;
  }
  else
  {
    v64 = total_devices + 1;
    devices[total_devices] = cgpu;
    total_devices = v64;
  }

  v66 = v64 - zombie_devs;
  if ( v66 > most_devices )
  {
    most_devices = v66;
  }

  return 1;
}
