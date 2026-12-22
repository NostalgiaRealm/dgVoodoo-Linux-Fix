/*
 * FUN_10034b6c at 10034b6c
 * int __stdcall FUN_10034b6c(int param_1, HWND param_2, uint param_3)
 * Address ranges: 10034b6c-10034bac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10034b6c(int param_1,HWND param_2,uint param_3)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  cVar1 = FUN_100361cf(param_2,param_3,*(uint *)(param_1 + 4),&local_8);
  if (cVar1 == '\0') {
    local_8 = FUN_10026678(*(void **)(param_1 + 4),param_2,param_3,(uint *)0x0);
  }
  return local_8;
}

