api_data *__cdecl print_data(io_data *io_data, api_data *root, bool isjson, bool precom)
{
  const char *v4; // r3
  char tmp42[2048]; // [sp+1Ch] [bp+14h] BYREF
  char buf[64]; // [sp+81Ch] [bp+814h] BYREF
  api_data *tmp; // [sp+85Ch] [bp+854h]
  char *escape; // [sp+860h] [bp+858h]
  char *original; // [sp+864h] [bp+85Ch]
  K_ITEM *item; // [sp+868h] [bp+860h]
  bool first; // [sp+86Eh] [bp+866h]
  bool done; // [sp+86Fh] [bp+867h]

  first = 1;
  cg_wlock_2(strbufs->lock, "api-btm.c", "print_data", 1192);
  item = k_unlink_head(strbufs, "api-btm.c", "print_data", 1193);
  cg_wunlock_2(strbufs->lock, "api-btm.c", "print_data", 1194);
  *((_DWORD *)item->data + 1) = 0;
  if ( precom )
  {
    add_item_buf(item, COMMA);
  }

  if ( isjson )
  {
    add_item_buf(item, "{");
  }

  while ( root )
  {
    if ( !first )
    {
      add_item_buf(item, COMMA);
    }
    else
    {
      first = 0;
    }

    if ( isjson )
    {
      add_item_buf(item, "\"");
    }

    add_item_buf(item, root->name);
    if ( isjson )
    {
      add_item_buf(item, "\"");
      add_item_buf(item, ":");
    }
    else
    {
      add_item_buf(item, "=");
    }

    first = 0;
    done = 0;
    switch ( root->type )
    {
      case api_data_type::API_ESCAPE:
        original = (char *)root->data;
        escape = escape_string((char *)root->data, isjson);
        if ( isjson )
        {
          add_item_buf(item, "\"");
        }

        add_item_buf(item, escape);
        if ( isjson )
        {
          add_item_buf(item, "\"");
        }

        if ( escape != original )
        {
          free(escape);
        }

        done = 1;
        break;

      case api_data_type::API_STRING:
      case api_data_type::API_CONST:
        if ( isjson )
        {
          add_item_buf(item, "\"");
        }

        add_item_buf(item, (const char *)root->data);
        if ( isjson )
        {
          add_item_buf(item, "\"");
        }

        done = 1;
        break;

      case api_data_type::API_UINT8:
        snprintf(buf, 64u, "%u", *(unsigned __int8 *)root->data);
        break;

      case api_data_type::API_INT16:
        snprintf(buf, 64u, "%d", *(__int16 *)root->data);
        break;

      case api_data_type::API_UINT16:
        snprintf(buf, 64u, "%u", *(unsigned __int16 *)root->data);
        break;

      case api_data_type::API_INT:
        snprintf(buf, 64u, "%d", *(_DWORD *)root->data);
        break;

      case api_data_type::API_UINT:
      case api_data_type::API_UINT32:
        snprintf(buf, 64u, "%u", *(_DWORD *)root->data);
        break;

      case api_data_type::API_HEX32:
        if ( isjson )
        {
          add_item_buf(item, "\"");
        }

        snprintf(buf, 64u, "0x%08x", *(_DWORD *)root->data);
        add_item_buf(item, buf);
        if ( isjson )
        {
          add_item_buf(item, "\"");
        }

        done = 1;
        break;

      case api_data_type::API_UINT64:
        snprintf(buf, 64u, "%llu", *(_QWORD *)root->data);
        break;

      case api_data_type::API_INT64:
        snprintf(buf, 64u, "%lld", *(_QWORD *)root->data);
        break;

      case api_data_type::API_DOUBLE:
        snprintf(buf, 64u, "%f", *(double *)root->data);
        break;

      case api_data_type::API_ELAPSED:
        snprintf(buf, 64u, "%.0f", *(double *)root->data);
        break;

      case api_data_type::API_BOOL:
        if ( *(_BYTE *)root->data )
        {
          v4 = TRUESTR;
        }
        else
        {
          v4 = FALSESTR;
        }

        snprintf(buf, 64u, "%s", v4);
        break;

      case api_data_type::API_TIMEVAL:
        snprintf(buf, 64u, "%ld.%06ld", *(_DWORD *)root->data, *((_DWORD *)root->data + 1));
        break;

      case api_data_type::API_TIME:
        snprintf(buf, 64u, "%lu", *(_DWORD *)root->data);
        break;

      case api_data_type::API_MHS:
      case api_data_type::API_UTILITY:
      case api_data_type::API_FREQ:
        snprintf(buf, 64u, "%.2f", *(double *)root->data);
        break;

      case api_data_type::API_MHTOTAL:
        snprintf(buf, 64u, "%.4f", *(double *)root->data);
        break;

      case api_data_type::API_TEMP:
        snprintf(buf, 64u, "%.2f", *(float *)root->data);
        break;

      case api_data_type::API_VOLTS:
      case api_data_type::API_AVG:
        snprintf(buf, 64u, "%.3f", *(float *)root->data);
        break;

      case api_data_type::API_HS:
        snprintf(buf, 64u, "%.15f", *(double *)root->data);
        break;

      case api_data_type::API_DIFF:
        snprintf(buf, 64u, "%.8f", *(double *)root->data);
        break;

      case api_data_type::API_PERCENT:
        snprintf(buf, 64u, "%.4f", *(double *)root->data * 100.0);
        break;

      default:
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "API: unknown2 data type %d ignored", root->type);
          applog(3, tmp42, 0);
        }

        if ( isjson )
        {
          add_item_buf(item, "\"");
        }

        add_item_buf(item, UNKNOWN);
        if ( isjson )
        {
          add_item_buf(item, "\"");
        }

        done = 1;
        break;
    }

    if ( !done )
    {
      add_item_buf(item, buf);
    }

    free(root->name);
    if ( root->data_was_malloc )
    {
      free(root->data);
    }

    if ( root == root->next )
    {
      free(root);
      root = nullptr;
    }
    else
    {
      tmp = root;
      root = root->next;
      root->prev = tmp->prev;
      root->prev->next = root;
      free(tmp);
    }
  }

  if ( isjson )
  {
    add_item_buf(item, "}");
  }
  else
  {
    add_item_buf(item, (const char *)&word_92F08);
  }

  io_add(io_data, *(char **)item->data);
  cg_wlock_2(strbufs->lock, "api-btm.c", "print_data", 1364);
  k_add_head(strbufs, item, "api-btm.c", "print_data", 1365);
  cg_wunlock_2(strbufs->lock, "api-btm.c", "print_data", 1366);
  return nullptr;
}
