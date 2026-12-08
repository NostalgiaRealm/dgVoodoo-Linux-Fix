/*
 * FUN_100351f5 at 100351f5
 * int __stdcall FUN_100351f5(int param_1, HWND param_2, uint param_3)
 * Address ranges: 100351f5-10035235
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100351f5(int param_1,HWND param_2,uint param_3)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  cVar1 = FUN_10036709(param_2,param_3,*(uint *)(param_1 + 4),&local_8);
  if (cVar1 == '\0') {
    local_8 = FUN_10026e5b(*(void **)(param_1 + 4),param_2,param_3,'\x01');
  }
  return local_8;
}

