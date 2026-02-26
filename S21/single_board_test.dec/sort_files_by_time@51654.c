void __cdecl sort_files_by_time(char (*logs)[128], int left, int right)
{
  int pivot; // [sp+14h] [bp+14h]

  if ( left < right )
  {
    pivot = paritition(logs, left, right);
    sort_files_by_time(logs, left, pivot - 1);
    sort_files_by_time(logs, pivot + 1, right);
  }
}
