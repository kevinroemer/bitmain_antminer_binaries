api_data *__fastcall print_data(io_data *io_data, api_data *root, bool isjson, bool precom)
{
  _BOOL4 v4; // r6
  _BOOL4 v7; // r7
  cglock_t *lock; // r5
  const char *v9; // r2
  int v10; // r3
  K_ITEM *v11; // r5
  cglock_t *v12; // r9
  const char *v13; // r2
  int v14; // r3
  const char *v15; // r2
  int v16; // r3
  K_ITEM *v17; // r0
  api_data *next; // r3
  api_data *prev; // r2
  api_data *v20; // r0
  cglock_t *v21; // r4
  const char *v22; // r2
  int v23; // r3
  cglock_t *v24; // r4
  const char *v25; // r2
  int v26; // r3
  const char *v27; // r2
  int v28; // r3
  char *v30; // r3
  char *data; // r6
  char *v32; // r3
  int *v33; // r0
  int *v34; // r0
  char *ptr; // [sp+18h] [bp-84Ch]
  char buf[64]; // [sp+20h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+60h] [bp-804h] BYREF

  v4 = precom;
  v7 = isjson;
  lock = strbufs->lock;
  if ( pthread_mutex_lock(&lock->mutex) )
  {
    mutex_lock_1((pthread_mutex_t *)(&_func___11145.__align + 2), (const char *)1196, v9, v10);
  }

  if ( pthread_rwlock_wrlock(&lock->rwlock) )
  {
    v34 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
      *v34,
      "api.c",
      &_func___11145.__size[8],
      1196);
    applog(3, tmp42, 1);
    quit(1);
  }

  v11 = k_unlink_head(strbufs, "api.c", &_func___11145.__size[8], 1197);
  v12 = strbufs->lock;
  if ( pthread_rwlock_unlock(&v12->rwlock) )
  {
    rw_unlock_0((pthread_rwlock_t *)(&_func___11145.__align + 2), (const char *)1198, v13, v14);
  }

  if ( pthread_mutex_unlock(&v12->mutex) )
  {
    mutex_unlock_noyield_1((pthread_mutex_t *)(&_func___11145.__align + 2), (const char *)1198, v15, v16);
  }

  selective_yield();
  *((_DWORD *)v11->data + 1) = 0;
  if ( v4 )
  {
    add_item_buf(v11, ",");
    if ( !v7 )
    {
      goto LABEL_x96A0;
    }

    goto LABEL_x9A98;
  }

  if ( v7 )
  {
LABEL_x9A98:
    add_item_buf(v11, "{");
  }

LABEL_x96A0:
  if ( !root )
  {
    goto LABEL_x9784;
  }

  v17 = v11;
  if ( v7 )
  {
    goto LABEL_x974C;
  }

LABEL_x96B6:
  add_item_buf(v17, root->name);
  add_item_buf(v11, "=");
  while ( 1 )
  {
    switch ( root->type )
    {
      case api_data_type::API_ESCAPE:
        data = (char *)root->data;
        v32 = escape_string(data, v7);
        ptr = v32;
        if ( v7 )
        {
          add_item_buf(v11, "\"");
          add_item_buf(v11, ptr);
          add_item_buf(v11, "\"");
        }
        else
        {
          add_item_buf(v11, v32);
        }

        if ( ptr != data )
        {
          free(ptr);
        }

        break;

      case api_data_type::API_STRING:
      case api_data_type::API_CONST:
        if ( v7 )
        {
          add_item_buf(v11, "\"");
          add_item_buf(v11, (const char *)root->data);
          add_item_buf(v11, "\"");
        }
        else
        {
          add_item_buf(v11, (const char *)root->data);
        }

        break;

      case api_data_type::API_UINT8:
        snprintf(buf, 64u, "%u", *(unsigned __int8 *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_INT16:
        snprintf(buf, 64u, "%d", *(__int16 *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_UINT16:
        snprintf(buf, 64u, "%u", *(unsigned __int16 *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_INT:
        snprintf(buf, 64u, "%d", *(_DWORD *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_UINT:
      case api_data_type::API_UINT32:
        snprintf(buf, 64u, "%u", *(_DWORD *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_HEX32:
        if ( v7 )
        {
          add_item_buf(v11, "\"");
          snprintf(buf, 64u, "0x%08x", *(_DWORD *)root->data);
          add_item_buf(v11, buf);
          add_item_buf(v11, "\"");
        }
        else
        {
          snprintf(buf, 64u, "0x%08x", *(_DWORD *)root->data);
          add_item_buf(v11, buf);
        }

        break;

      case api_data_type::API_UINT64:
        snprintf(buf, 64u, "%llu", *(_QWORD *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_INT64:
        snprintf(buf, 64u, "%lld", *(_QWORD *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_DOUBLE:
        snprintf(buf, 64u, "%f", *(double *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_ELAPSED:
        snprintf(buf, 64u, "%.0f", *(double *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_BOOL:
        v30 = "true";
        if ( !*(_BYTE *)root->data )
        {
          v30 = "false";
        }

        snprintf(buf, 64u, "%s", v30);
        goto LABEL_x9716;

      case api_data_type::API_TIMEVAL:
        snprintf(buf, 64u, "%ld.%06ld", *(_DWORD *)root->data, *((_DWORD *)root->data + 1));
        goto LABEL_x9716;

      case api_data_type::API_TIME:
        snprintf(buf, 64u, "%lu", *(_DWORD *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_MHS:
      case api_data_type::API_UTILITY:
      case api_data_type::API_FREQ:
        snprintf(buf, 64u, "%.2f", *(double *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_MHTOTAL:
        snprintf(buf, 64u, "%.4f", *(double *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_TEMP:
        snprintf(buf, 64u, "%.2f", *(float *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_VOLTS:
      case api_data_type::API_AVG:
        snprintf(buf, 64u, "%.3f", *(float *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_HS:
        snprintf(buf, 64u, "%.15f", *(double *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_DIFF:
        snprintf(buf, 64u, "%.8f", *(double *)root->data);
        goto LABEL_x9716;

      case api_data_type::API_PERCENT:
        snprintf(buf, 64u, "%.4f", *(double *)root->data * 100.0);

LABEL_x9716:
        add_item_buf(v11, buf);
        break;

      default:
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "API: unknown2 data type %d ignored", root->type);
          applog(3, tmp42, 0);
        }

        if ( v7 )
        {
          add_item_buf(v11, "\"");
          add_item_buf(v11, "Unknown");
          add_item_buf(v11, "\"");
        }
        else
        {
          add_item_buf(v11, "Unknown");
        }

        break;
    }

    free(root->name);
    if ( root->data_was_malloc )
    {
      break;
    }

    next = root->next;
    if ( next == root )
    {
      goto LABEL_x9778;
    }

LABEL_x972E:
    prev = root->prev;
    v20 = root;
    root = next;
    next->prev = prev;
    prev->next = next;
    free(v20);
    add_item_buf(v11, ",");
    v17 = v11;
    if ( !v7 )
    {
      goto LABEL_x96B6;
    }

LABEL_x974C:
    add_item_buf(v17, "\"");
    add_item_buf(v11, root->name);
    add_item_buf(v11, "\"");
    add_item_buf(v11, ":");
  }

  free(root->data);
  next = root->next;
  if ( next != root )
  {
    goto LABEL_x972E;
  }

LABEL_x9778:
  free(root);

LABEL_x9784:
  if ( v7 )
  {
    add_item_buf(v11, word_45A8C);
  }
  else
  {
    add_item_buf(v11, delim);
  }

  io_add(io_data, *(char **)v11->data);
  v21 = strbufs->lock;
  if ( pthread_mutex_lock(&v21->mutex) )
  {
    mutex_lock_1((pthread_mutex_t *)(&_func___11145.__align + 2), (const char *)1368, v22, v23);
  }

  if ( pthread_rwlock_wrlock(&v21->rwlock) )
  {
    v33 = _errno_location();
    snprintf(
      tmp42,
      2048u,
      "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
      *v33,
      "api.c",
      &_func___11145.__size[8],
      1368);
    applog(3, tmp42, 1);
    quit(1);
  }

  k_add_head(strbufs, v11, "api.c", &_func___11145.__size[8], 1369);
  v24 = strbufs->lock;
  if ( pthread_rwlock_unlock(&v24->rwlock) )
  {
    rw_unlock_0((pthread_rwlock_t *)(&_func___11145.__align + 2), (const char *)1370, v25, v26);
  }

  if ( pthread_mutex_unlock(&v24->mutex) )
  {
    mutex_unlock_noyield_1((pthread_mutex_t *)(&_func___11145.__align + 2), (const char *)1370, v27, v28);
  }

  selective_yield();
  return nullptr;
}
