// runtime.(*moduledata).textAddr
uintptr __gostk runtime__ptr_moduledata_textAddr(runtime_moduledata_0 *md, uint32 off32)
{
  uint64 v2; // r0
  signed __int32 len; // r2
  uintptr v4; // r4
  runtime_textsect *array; // r5
  signed __int32 i; // r6
  uint32 end; // r9
  string s; // [sp+4h] [bp-14h]
  string sa; // [sp+4h] [bp-14h]
  string sb; // [sp+4h] [bp-14h]
  uint64 v; // [sp+10h] [bp-8h]

  HIDWORD(v2) = md->text;
  len = md->textsectmap.len;
  v4 = HIDWORD(v2) + off32;
  if ( len > 1 )
  {
    array = md->textsectmap.array;
    for ( i = 0; i < len; ++i )
    {
      end = array->end;
      if ( off32 >= array->vaddr && off32 < end || i == len - 1 && off32 == end )
      {
        v4 = array->baseaddr + off32 - array->vaddr;
        break;
      }

      ++array;
    }

    LODWORD(v2) = md->etext;
    if ( v4 > (unsigned int)v2 )
    {
      v = v2;
      runtime_printlock();
      s.str = (uint8 *)"runtime: textAddr ";
      s.len = 18;
      runtime_printstring(s);
      runtime_printhex(v4);
      sa.str = (uint8 *)" out of range ";
      sa.len = 14;
      runtime_printstring(sa);
      runtime_printhex(HIDWORD(v));
      runtime_printstring((string)(*(unsigned int *)"M\x8A0" | 0x300000000LL));
      runtime_printhex((unsigned int)v);
      runtime_printnl();
      runtime_printunlock();
      sb.str = (uint8 *)"runtime: text offset out of range";
      sb.len = 33;
      runtime_throw(sb);
      while ( 1 )
      {
        ;
      }
    }
  }

  return v4;
}
