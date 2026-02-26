// context.value
interface__0 __gostk context_value(context_Context_0 c, interface__0 key)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *type; // r0
  interface__0 *data; // r1
  internal_abi_ITab *tab; // r2
  unsigned int Hash; // r3
  internal_abi_ITab *v8; // r4
  interface__0 *v9; // r2
  internal_abi_ITab *v10; // r1
  interface__0 *v11; // r5
  int type_low; // r11
  internal_abi_ITab *c_tab_0; // [sp+18h] [bp-10h]
  internal_abi_ITab *v15; // [sp+1Ch] [bp-Ch]
  interface__0 *c_data_0; // [sp+20h] [bp-8h]
  interface__0 *v17; // [sp+24h] [bp-4h]
  interface__0 result; // [sp+3Ch] [bp+14h]
  interface__0 v19; // 0:^10.8

  v3 = *(_DWORD *)(v2 + 8);
  type = key._type;
  data = (interface__0 *)c.data;
  tab = c.tab;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !tab )
      {
        goto LABEL_xB860;
      }

      c_data_0 = data;
      Hash = tab->Hash;
      if ( Hash <= 1906623784 )
      {
        break;
      }

      if ( Hash == 2013299291 )
      {
        if ( tab == (internal_abi_ITab *)go_itab_context_backgroundCtx_comma_context_Context )
        {
          goto LABEL_xB84C;
        }

        goto LABEL_xB860;
      }

      if ( Hash == -1597053483 )
      {
        if ( tab != (internal_abi_ITab *)go_itab_context_withoutCancelCtx_comma_context_Context )
        {
          goto LABEL_xB860;
        }

        v9 = (interface__0 *)data->data;
        v10 = (internal_abi_ITab *)data->_type;
        if ( type == &RTYPE__ptr_int )
        {
          v17 = v9;
          v15 = v10;
          LOBYTE(v19._type) = runtime_efaceeq(type, key.data, &context_cancelCtxKey);
          if ( LOBYTE(v19._type) )
          {
            result._type = nullptr;
            result.data = nullptr;
            return result;
          }

          type = key._type;
          v10 = v15;
          v9 = v17;
        }

        v11 = v9;
        tab = v10;
        data = v11;
      }
      else
      {
        if ( Hash != -1134612389 || tab != (internal_abi_ITab *)go_itab__ptr_context_valueCtx_comma_context_Context )
        {
          goto LABEL_xB860;
        }

        if ( type == data[1]._type )
        {
          LOBYTE(v19._type) = runtime_efaceeq(type, key.data, data[1].data);
          if ( LOBYTE(v19._type) )
          {
            return c_data_0[2];
          }

          type = key._type;
          data = c_data_0;
        }

        tab = (internal_abi_ITab *)data->_type;
        data = (interface__0 *)data->data;
      }
    }

    if ( Hash == 249647228 )
    {
      break;
    }

    if ( Hash == 1759001417 )
    {
      if ( tab != (internal_abi_ITab *)go_itab__ptr_context_cancelCtx_comma_context_Context )
      {
        goto LABEL_xB860;
      }

      if ( type == &RTYPE__ptr_int )
      {
        c_tab_0 = tab;
        LOBYTE(v19._type) = runtime_efaceeq(type, key.data, &context_cancelCtxKey);
        if ( LOBYTE(v19._type) )
        {
          result._type = c_tab_0->Type;
          result.data = c_data_0;
          return result;
        }

        type = key._type;
        data = c_data_0;
      }

      tab = (internal_abi_ITab *)data->_type;
      data = (interface__0 *)data->data;
    }
    else
    {
      if ( Hash != 1906623784 || tab != (internal_abi_ITab *)go_itab__ptr_context_timerCtx_comma_context_Context )
      {
        goto LABEL_xB860;
      }

      if ( type == &RTYPE__ptr_int )
      {
        LOBYTE(v19._type) = runtime_efaceeq(type, key.data, &context_cancelCtxKey);
        if ( LOBYTE(v19._type) )
        {
          type_low = SLOBYTE(c_data_0->_type);
          result._type = &RTYPE__ptr_context_cancelCtx;
          result.data = c_data_0;
          return result;
        }

        type = key._type;
        data = c_data_0;
      }

      v8 = (internal_abi_ITab *)data->_type;
      data = (interface__0 *)data->data;
      tab = v8;
    }
  }

  if ( tab == (internal_abi_ITab *)go_itab_context_todoCtx_comma_context_Context )
  {
LABEL_xB84C:
    result._type = nullptr;
    result.data = nullptr;
    return result;
  }

LABEL_xB860:
  ((void (*)(void))tab[1].Hash)();
  return v19;
}
