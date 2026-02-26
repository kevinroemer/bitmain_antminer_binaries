// os.(*fileWithoutReadFrom).Name
string __gostk os__ptr_fileWithoutReadFrom_Name(os_fileWithoutReadFrom_0 *f)
{
  os_file_0 *file; // r0
  string result; // [sp+8h] [bp+8h]

  file = f->File->file;
  result.str = file->name.str;
  result.len = file->name.len;
  return result;
}
