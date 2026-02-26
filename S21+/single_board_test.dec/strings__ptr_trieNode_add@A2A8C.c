// strings.(*trieNode).add
void __gostk strings__ptr_trieNode_add(
        strings_trieNode *t,
        string key,
        string val,
        int priority,
        strings_genericReplacer *r)
{
  _DWORD *v5; // r8
  int v6; // r10
  int v7; // r1
  __int32 len; // r1
  strings_trieNode *v9; // r2
  __int32 v10; // r3
  uint8 *str; // r4
  __int32 i; // r0
  _ptr_strings_trieNode *v13; // r3
  strings_genericReplacer *v14; // r4
  int str_low; // r11
  uint8 *v16; // r7
  strings_trieNode **v17; // r8
  uint8 v18; // r6
  unsigned __int32 v19; // r0
  strings_trieNode *v20; // r0
  unsigned __int32 v21; // r2
  _ptr_strings_trieNode *v22; // r4
  strings_trieNode *v23; // r3
  uint8 *v24; // r0
  strings_trieNode *p_strings_trieNode; // r1
  strings_trieNode *v26; // r0
  strings_trieNode *v27; // r0
  uint8 *v28; // r1
  signed __int32 v29; // r1
  signed __int32 v30; // r1
  bool v31; // zf
  strings_trieNode *v32; // r0
  uint8 *v33; // r2
  strings_trieNode *v34; // r3
  strings_genericReplacer *v35; // r0
  unsigned __int32 tableSize; // r1
  _ptr_strings_trieNode *v37; // r2
  strings_trieNode *v38; // r3
  uint8 *mapping; // r2
  unsigned __int32 v40; // r4
  _ptr_strings_trieNode *array; // r6
  strings_trieNode *v42; // r5
  unsigned __int32 v43; // r2
  __int64 v44; // r4
  _ptr_strings_trieNode *v45; // r7
  strings_trieNode *v46; // r1
  strings_trieNode *v47; // r0
  unsigned __int32 v48; // r2
  uint8 *v49; // r1
  strings_trieNode *next; // r5
  __int32 v51; // r2
  int v52; // r0
  strings_trieNode *keya; // [sp+8h] [bp-2Ch]
  string keyb; // [sp+8h] [bp-2Ch]
  string keyc; // [sp+8h] [bp-2Ch]
  string keyd; // [sp+8h] [bp-2Ch]
  _ptr_strings_trieNode *vala; // [sp+10h] [bp-24h]
  int n; // [sp+20h] [bp-14h]
  __int32 v59; // [sp+24h] [bp-10h]
  strings_trieNode *prefixNode; // [sp+28h] [bp-Ch]
  strings_trieNode *keyNode; // [sp+2Ch] [bp-8h]

  v7 = *(_DWORD *)(v6 + 8);
  len = key.len;
  if ( key.len )
  {
    v9 = t;
    v10 = t->prefix.len;
    if ( v10 )
    {
      str = t->prefix.str;
      for ( i = 0; ; ++i )
      {
        v31 = i == v10;
        if ( i >= v10 )
        {
          break;
        }

        if ( key.len <= i )
        {
          v31 = i == v10;
          break;
        }

        if ( str[i] != key.str[i] )
        {
          v31 = i == v10;
          break;
        }
      }

      if ( v31 )
      {
        if ( key.len < (unsigned int)i )
        {
          runtime_panicSliceB();
        }

        keyc.str = &key.str[i & ((i - key.len) >> 31)];
        keyc.len = key.len - i;
        strings__ptr_trieNode_add(t->next, keyc, val, priority, r);
      }
      else
      {
        v59 = t->prefix.len;
        if ( i )
        {
          if ( i > (unsigned int)v10 )
          {
            runtime_panicSliceB();
          }

          n = i;
          v47 = (strings_trieNode *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_trieNode);
          v48 = n;
          v47->prefix.len = v59 - n;
          v49 = &str[n & ((n - v59) >> 31)];
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v5 = v49;
          }

          v47->prefix.str = v49;
          next = t->next;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            *v5 = next;
          }

          v47->next = next;
          if ( v48 > t->prefix.len )
          {
            v51 = t->prefix.len;
            runtime_panicSliceAlen();
          }

          t->prefix.len = v48;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v5 = v47;
            v5[1] = t->next;
          }

          t->next = v47;
          if ( key.len < v48 )
          {
            runtime_panicSliceB();
          }

          keyd.str = &key.str[v48 & ((int)(v48 - key.len) >> 31)];
          keyd.len = key.len - v48;
          strings__ptr_trieNode_add(v47, keyd, val, priority, r);
        }
        else
        {
          if ( v10 == 1 )
          {
            v32 = t->next;
          }
          else
          {
            v32 = (strings_trieNode *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_trieNode);
            v32->prefix.len = v59 - 1;
            v33 = str + 1;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              *v5 = v33;
            }

            v32->prefix.str = v33;
            v34 = t->next;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              *v5 = v34;
            }

            v32->next = v34;
          }

          prefixNode = v32;
          keyNode = (strings_trieNode *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_trieNode);
          vala = (_ptr_strings_trieNode *)runtime_makeslice(
                                            (internal_abi_Type *)&RTYPE__ptr_strings_trieNode,
                                            r->tableSize,
                                            r->tableSize);
          v35 = r;
          tableSize = r->tableSize;
          v37 = vala;
          v38 = t;
          t->table.len = tableSize;
          t->table.cap = tableSize;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v5 = v37;
            v5[1] = v38->table.array;
          }

          v38->table.array = v37;
          if ( !v38->prefix.len )
          {
            runtime_panicIndex();
          }

          mapping = v35->mapping;
          v40 = v35->mapping[*v38->prefix.str];
          if ( v40 >= tableSize )
          {
            v52 = v35->mapping[*v38->prefix.str];
            runtime_panicIndex();
          }

          array = v38->table.array;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v42 = prefixNode;
            *v5 = prefixNode;
            v5[1] = array[v40];
          }
          else
          {
            v42 = prefixNode;
          }

          array[v40] = v42;
          v43 = mapping[*key.str];
          if ( v43 >= v38->table.len )
          {
            runtime_panicIndex();
          }

          HIDWORD(v44) = key.len;
          v45 = v38->table.array;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier4();
            v46 = keyNode;
            *v5 = keyNode;
            v5[1] = v45[v43];
            v5[2] = v38->prefix.str;
            v5[3] = v38->next;
          }
          else
          {
            v46 = keyNode;
          }

          v45[v43] = v46;
          v38->prefix.len = 0;
          v38->prefix.str = nullptr;
          v38->next = nullptr;
          LODWORD(v44) = &key.str[((1 - key.len) >> 31) & 1];
          strings__ptr_trieNode_add(v46, (string)(v44 - 4294967296LL), val, priority, v35);
        }
      }
    }
    else
    {
      v13 = t->table.array;
      if ( v13 )
      {
        v14 = r;
        str_low = SLOBYTE(r->root.value.str);
        v16 = key.str;
        v17 = (strings_trieNode **)*key.str;
        v18 = r->mapping[(_DWORD)v17];
        v19 = v18;
        if ( (unsigned int)v18 >= t->table.len )
        {
          v30 = t->table.len;
          runtime_panicIndex();
        }

        if ( !v13[v18] )
        {
          keya = (strings_trieNode *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_trieNode);
          v20 = t;
          v21 = v18;
          if ( (unsigned int)v18 >= t->table.len )
          {
            runtime_panicIndex();
          }

          v22 = t->table.array;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v17 = keya;
            v17[1] = v22[v21];
          }

          v22[v21] = keya;
          len = key.len;
          v14 = r;
          v16 = key.str;
          v23 = v20;
          v19 = v21;
          v9 = v23;
        }

        if ( v19 >= v9->table.len )
        {
          v29 = v9->table.len;
          runtime_panicIndex();
        }

        keyb.str = &v16[((1 - len) >> 31) & 1];
        keyb.len = len - 1;
        strings__ptr_trieNode_add(v9->table.array[v19], keyb, val, priority, v14);
      }
      else
      {
        t->prefix.len = key.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v24 = key.str;
          *v5 = key.str;
          v5[1] = v9->prefix.str;
        }
        else
        {
          v24 = key.str;
        }

        v9->prefix.str = v24;
        p_strings_trieNode = (strings_trieNode *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_trieNode);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v5 = p_strings_trieNode;
          v26 = t;
          v5[1] = t->next;
        }
        else
        {
          v26 = t;
        }

        v26->next = p_strings_trieNode;
        strings__ptr_trieNode_add(p_strings_trieNode, 0, val, priority, r);
      }
    }
  }
  else
  {
    v27 = t;
    if ( !t->priority )
    {
      t->value.len = val.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v28 = val.str;
        *v5 = val.str;
        v5[1] = v27->value.str;
      }
      else
      {
        v28 = val.str;
      }

      v27->value.str = v28;
      v27->priority = priority;
    }
  }
}
