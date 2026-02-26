void __fastcall json_delete(json_t *json)
{
  void *v1; // r3
  json_type type; // r2
  size_t refcount; // r2
  unsigned int v4; // r4
  json_t *v5; // r0
  size_t v6; // r3
  json_t *v7; // [sp+4h] [bp-14h] BYREF
  json_t *v8; // [sp+8h] [bp-10h] BYREF
  json_t *v9; // [sp+Ch] [bp-Ch] BYREF
  void *ptr; // [sp+10h] [bp-8h] BYREF
  json_t *v11; // [sp+14h] [bp-4h] BYREF

  v1 = json;
  if ( json )
  {
    type = json->type;
    if ( json->type )
    {
      switch ( type )
      {
        case JSON_ARRAY:
          refcount = json[1].refcount;
          ptr = json;
          if ( refcount )
          {
            v4 = 0;
            do
            {
              v5 = *(json_t **)(*((_DWORD *)v1 + 4) + 4 * v4++);
              if ( v5 )
              {
                v6 = v5->refcount;
                if ( v6 != -1 )
                {
                  v5->refcount = v6 - 1;
                  if ( v6 == 1 )
                  {
                    json_delete(v5);
                  }
                }
              }

              v1 = ptr;
            }
            while ( v4 < *((_DWORD *)ptr + 3) );
          }

          jsonp_free((void **)v1 + 4);
          jsonp_free(&ptr);
          break;

        case JSON_STRING:
          v11 = json;
          jsonp_free((void **)&json[1]);
          jsonp_free((void **)&v11);
          break;

        case JSON_INTEGER:
          v7 = json;
          jsonp_free((void **)&v7);
          break;

        case JSON_REAL:
          v8 = json;
          jsonp_free((void **)&v8);
          break;
      }
    }
    else
    {
      v9 = json;
      hashtable_close((hashtable_t *)&json[1]);
      jsonp_free((void **)&v9);
    }
  }
}
