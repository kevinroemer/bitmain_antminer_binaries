api_data *__fastcall api_add_data_full(api_data *root, char *name, api_data_type type, void *data, bool copy_data)
{
  api_data *v9; // r4
  char *v10; // r0
  api_data *prev; // r3
  _DWORD *v13; // r0
  int v14; // r3
  _QWORD *v15; // r0
  __int64 v16; // r2
  _WORD *v17; // r0
  __int16 v18; // r3
  _QWORD *v19; // r0
  __int64 v20; // d7
  _BYTE *v21; // r0
  char v22; // r3
  _DWORD *v23; // r0
  int v24; // r1
  _BYTE *v25; // r0
  size_t v26; // r0
  char *v27; // r0
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  v9 = (api_data *)malloc(24u);
  v10 = _strdup(name);
  v9->type = type;
  v9->name = v10;
  if ( root )
  {
    prev = root->prev;
    v9->next = root;
    v9->prev = prev;
    root->prev = v9;
    v9->prev->next = v9;
  }
  else
  {
    v9->prev = v9;
    root = v9;
    v9->next = v9;
  }

  v9->data_was_malloc = copy_data;
  if ( !data )
  {
    v9->data_was_malloc = 0;
    data = "(null)";
    v9->type = api_data_type::API_CONST;
    goto LABEL_x1B6;
  }

  if ( !copy_data )
  {
LABEL_x1B6:
    v9->data = data;
    return root;
  }

  switch ( type )
  {
    case api_data_type::API_ESCAPE:
    case api_data_type::API_STRING:
    case api_data_type::API_CONST:
      v26 = strlen((const char *)data);
      v27 = (char *)malloc(v26 + 1);
      v9->data = v27;
      strcpy(v27, (const char *)data);
      break;

    case api_data_type::API_UINT8:
      v25 = malloc(4u);
      v9->data = v25;
      *v25 = *(_BYTE *)data;
      break;

    case api_data_type::API_INT16:
    case api_data_type::API_UINT16:
      v17 = malloc(4u);
      v18 = *(_WORD *)data;
      v9->data = v17;
      *v17 = v18;
      break;

    case api_data_type::API_INT:
    case api_data_type::API_UINT:
    case api_data_type::API_UINT32:
    case api_data_type::API_HEX32:
    case api_data_type::API_TIME:
    case api_data_type::API_TEMP:
    case api_data_type::API_VOLTS:
    case api_data_type::API_AVG:
      v13 = malloc(4u);
      v14 = *(_DWORD *)data;
      v9->data = v13;
      *v13 = v14;
      break;

    case api_data_type::API_UINT64:
    case api_data_type::API_INT64:
      v15 = malloc(8u);
      v16 = *(_QWORD *)data;
      v9->data = v15;
      *v15 = v16;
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
      v19 = malloc(8u);
      v20 = *(_QWORD *)data;
      v9->data = v19;
      *v19 = v20;
      break;

    case api_data_type::API_BOOL:
      v21 = malloc(1u);
      v22 = *(_BYTE *)data;
      v9->data = v21;
      *v21 = v22;
      break;

    case api_data_type::API_TIMEVAL:
      v23 = malloc(8u);
      v9->data = v23;
      v24 = *((_DWORD *)data + 1);
      *v23 = *(_DWORD *)data;
      v23[1] = v24;
      break;

    default:
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "API: unknown1 data type %d ignored", type);
        applog(3, tmp42, 0);
      }

      v9->type = api_data_type::API_STRING;
      v9->data_was_malloc = 0;
      v9->data = (void *)"Unknown";
      break;
  }

  return root;
}
