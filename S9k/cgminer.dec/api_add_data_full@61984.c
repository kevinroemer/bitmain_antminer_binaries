api_data *__cdecl api_add_data_full(api_data *root, char *name, api_data_type type, void *data, bool copy_data)
{
  size_t v5; // r0
  char tmp42[2048]; // [sp+14h] [bp+14h] BYREF
  api_data *api_data; // [sp+814h] [bp+814h]

  api_data = (api_data *)cgmalloc(24u, "api-btm.c", "api_add_data_full", 908);
  api_data->name = strdup(name);
  api_data->type = type;
  if ( root )
  {
    api_data->prev = root->prev;
    root->prev = api_data;
    api_data->next = root;
    api_data->prev->next = api_data;
  }
  else
  {
    root = api_data;
    api_data->prev = api_data;
    root->next = root;
  }

  api_data->data_was_malloc = copy_data;
  if ( !data )
  {
    type = api_data_type::API_CONST;
    api_data->type = api_data_type::API_CONST;
    data = (void *)NULLSTR;
    copy_data = 0;
    api_data->data_was_malloc = 0;
  }

  if ( !copy_data )
  {
    api_data->data = data;
  }
  else
  {
    switch ( type )
    {
      case api_data_type::API_ESCAPE:
      case api_data_type::API_STRING:
      case api_data_type::API_CONST:
        v5 = strlen((const char *)data);
        api_data->data = cgmalloc(v5 + 1, "api-btm.c", "api_add_data_full", 945);
        strcpy((char *)api_data->data, (const char *)data);
        break;

      case api_data_type::API_UINT8:
        api_data->data = cgmalloc(4u, "api-btm.c", "api_add_data_full", 950);
        *(_BYTE *)api_data->data = *(_BYTE *)data;
        break;

      case api_data_type::API_INT16:
        api_data->data = cgmalloc(4u, "api-btm.c", "api_add_data_full", 955);
        *(_WORD *)api_data->data = *(_WORD *)data;
        break;

      case api_data_type::API_UINT16:
        api_data->data = cgmalloc(4u, "api-btm.c", "api_add_data_full", 960);
        *(_WORD *)api_data->data = *(_WORD *)data;
        break;

      case api_data_type::API_INT:
        api_data->data = cgmalloc(4u, "api-btm.c", "api_add_data_full", 964);
        *(_DWORD *)api_data->data = *(_DWORD *)data;
        break;

      case api_data_type::API_UINT:
        api_data->data = cgmalloc(4u, "api-btm.c", "api_add_data_full", 968);
        *(_DWORD *)api_data->data = *(_DWORD *)data;
        break;

      case api_data_type::API_UINT32:
        api_data->data = cgmalloc(4u, "api-btm.c", "api_add_data_full", 972);
        *(_DWORD *)api_data->data = *(_DWORD *)data;
        break;

      case api_data_type::API_HEX32:
        api_data->data = cgmalloc(4u, "api-btm.c", "api_add_data_full", 976);
        *(_DWORD *)api_data->data = *(_DWORD *)data;
        break;

      case api_data_type::API_UINT64:
        api_data->data = cgmalloc(8u, "api-btm.c", "api_add_data_full", 980);
        *(_QWORD *)api_data->data = *(_QWORD *)data;
        break;

      case api_data_type::API_INT64:
        api_data->data = cgmalloc(8u, "api-btm.c", "api_add_data_full", 984);
        *(_QWORD *)api_data->data = *(_QWORD *)data;
        break;

      case api_data_type::API_DOUBLE:
      case api_data_type::API_ELAPSED:
      case api_data_type::API_MHS:
      case api_data_type::API_MHTOTAL:
      case api_data_type::API_UTILITY:
      case api_data_type::API_FREQ:
      case api_data_type::API_HS:
      case api_data_type::API_DIFF:
      case api_data_type::API_PERCENT:
        api_data->data = cgmalloc(8u, "api-btm.c", "api_add_data_full", 996);
        *(_QWORD *)api_data->data = *(_QWORD *)data;
        break;

      case api_data_type::API_BOOL:
        api_data->data = cgmalloc(1u, "api-btm.c", "api_add_data_full", 1000);
        *(_BYTE *)api_data->data = *(_BYTE *)data;
        break;

      case api_data_type::API_TIMEVAL:
        api_data->data = cgmalloc(8u, "api-btm.c", "api_add_data_full", 1004);
        memcpy(api_data->data, data, 8u);
        break;

      case api_data_type::API_TIME:
        api_data->data = cgmalloc(4u, "api-btm.c", "api_add_data_full", 1008);
        *(_DWORD *)api_data->data = *(_DWORD *)data;
        break;

      case api_data_type::API_TEMP:
      case api_data_type::API_VOLTS:
      case api_data_type::API_AVG:
        api_data->data = cgmalloc(4u, "api-btm.c", "api_add_data_full", 1014);
        *(_DWORD *)api_data->data = *(_DWORD *)data;
        break;

      default:
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "API: unknown1 data type %d ignored", type);
          applog(3, tmp42, 0);
        }

        api_data->type = api_data_type::API_STRING;
        api_data->data_was_malloc = 0;
        api_data->data = (void *)UNKNOWN;
        break;
    }
  }

  return root;
}
