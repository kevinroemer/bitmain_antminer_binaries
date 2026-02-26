void __fastcall json_delete(json_t *json)
{
  _DWORD *type; // r0
  volatile size_t refcount; // r6
  volatile size_t i; // r4
  json_t *v5; // r3
  unsigned int *p_refcount; // r2
  unsigned int v7; // r1
  unsigned int v8; // r1

  if ( json )
  {
    switch ( json->type )
    {
      case JSON_OBJECT:
        hashtable_close((hashtable_t *)&json[1]);
        jsonp_free(json);
        return;

      case JSON_ARRAY:
        refcount = json[1].refcount;
        type = (_DWORD *)json[2].type;
        if ( refcount )
        {
          for ( i = 0; i < refcount; ++i )
          {
            v5 = (json_t *)type[i];
            p_refcount = (unsigned int *)&v5->refcount;
            if ( v5 )
            {
              if ( v5->refcount != -1 )
              {
                __dmb(15u);
                do
                {
                  v7 = __ldrex(p_refcount);
                  v8 = v7 - 1;
                }
                while ( __strex(v8, p_refcount) );

                if ( !v8 )
                {
                  json_delete(v5);
                }

                type = (_DWORD *)json[2].type;
                refcount = json[1].refcount;
              }
            }
          }
        }

        goto LABEL_x304;

      case JSON_STRING:
        type = (_DWORD *)json[1].type;

LABEL_x304:
        jsonp_free(type);
        goto LABEL_x308;

      case JSON_INTEGER:
      case JSON_REAL:
LABEL_x308:
        jsonp_free(json);
        break;

      default:
        return;
    }
  }
}
